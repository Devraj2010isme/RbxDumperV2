#include "../globals.h"

void Dump::Parts() {
    uintptr_t workspace = Roblox::FindFirstChild(Globals::dataModel, "Workspace");

    // Position
    uintptr_t testPart1 = Roblox::FindFirstChild(workspace, "Position");

    uintptr_t primitiveOffset = 0x100;
    uintptr_t positionOffset = 0;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t primitive = Mem::Read<uintptr_t>(testPart1 + i);
        bool found = false;

        for (int j = 0x0; j <= 0xFFF; j++) {
            Vector3 position = Mem::Read<Vector3>(primitive + j);

            if (abs(position.x - 255.0f) <= 0.1f &&
                abs(position.y - 84.7f) <= 0.1f &&
                abs(position.z + 255.0f) <= 0.1f) {

                found = true;
                positionOffset = j;
                primitiveOffset = i;
                break;
            }
        }

        if (found) break;
    }

    Globals::offsets.add("Primitive", "BasePart", primitiveOffset, "unsigned __int64");
    Globals::offsets.add("Position", "Primitive", positionOffset, "Vector3");

    // Position
    uintptr_t testPart1Prim = Mem::Read<uintptr_t>(testPart1 + primitiveOffset);

    Globals::offsets.add("Validate", "Primitive", 0x6, "unsigned __int64");
    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Owner",
        "Primitive",
        { testPart1Prim },
        { testPart1 }
    ));

    // Size
    uintptr_t testPart2 = Roblox::FindFirstChild(workspace, "Size");
    // Size
    uintptr_t testPart2Prim = Mem::Read<uintptr_t>(testPart2 + primitiveOffset);

    Helper::DoBasicScan(BasicScanConfig<int8_t>(
        "RootPriority",
        "Primitive",
        { testPart1Prim, testPart2Prim },
        { -127, 40 }
    ));

    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "Size",
        "Primitive",
        { testPart2Prim },
        { Vector3(77.1f, 4.2f, 99.f) }
    ));

    // Rotation
    uintptr_t testPart3 = Roblox::FindFirstChild(workspace, "Rotation");
    // Rotation
    uintptr_t testPart3Prim = Mem::Read<uintptr_t>(testPart3 + primitiveOffset);

    uintptr_t rotationOffset = 0;
    while (true) {
        Matrix3x3 rotationMatrix = Mem::Read<Matrix3x3>(testPart3Prim + rotationOffset);
        Vector3 rotation = rotationMatrix.MatrixToEulerAngles();

        if (abs(rotation.x + 78.81f) <= 0.1f &&
            abs(rotation.y - 16.93f) <= 0.1f &&
            abs(rotation.z - 21.32f) <= 0.1f) {

            break;
        }

        rotationOffset++;
    }
    Globals::offsets.add("Rotation", "Primitive", rotationOffset, "Matrix3x3");

    // 67
    uintptr_t testPart4 = Roblox::FindFirstChild(workspace, "67");
    // 67
    uintptr_t testPart4Prim = Mem::Read<uintptr_t>(testPart4 + primitiveOffset);

    Helper::DoBasicScan(BasicScanConfig<float>(
        "Transparency",
        "BasePart",
        { testPart4, testPart1 },
        { 0.231f, 0.749f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "LocalTransparencyModifier",
        "BasePart",
        { testPart4, testPart1 },
        { 0.841f, 0.45f }
    ));

    uintptr_t flagsOffset = 0x100;
    while (true) {
        bool collide1 = (Mem::Read<BYTE>(testPart1Prim + flagsOffset) & 0x8) != 0;
        bool collide2 = (Mem::Read<BYTE>(testPart2Prim + flagsOffset) & 0x8) != 0;
        bool collide3 = (Mem::Read<BYTE>(testPart3Prim + flagsOffset) & 0x8) != 0;
        bool collide4 = (Mem::Read<BYTE>(testPart4Prim + flagsOffset) & 0x8) != 0;

        bool anchored1 = (Mem::Read<BYTE>(testPart1Prim + flagsOffset) & 0x2) != 0;
        bool anchored2 = (Mem::Read<BYTE>(testPart2Prim + flagsOffset) & 0x2) != 0;
        bool anchored3 = (Mem::Read<BYTE>(testPart3Prim + flagsOffset) & 0x2) != 0;
        bool anchored4 = (Mem::Read<BYTE>(testPart4Prim + flagsOffset) & 0x2) != 0;

        if (collide1 == true && collide2 == false && collide3 == true && collide4 == true
            && anchored1 == true && anchored2 == true && anchored3 == true && anchored4 == false) {
            break;
        }

        flagsOffset++;
    }
    Globals::offsets.add("Flags", "Primitive", flagsOffset, "BYTE");

    Globals::offsets.add("Anchored", "PrimitiveFlags", 0x2);
    Globals::offsets.add("CanCollide", "PrimitiveFlags", 0x8);
    Globals::offsets.add("CanTouch", "PrimitiveFlags", 0x10);
    Globals::offsets.add("CanQuery", "PrimitiveFlags", 0x20);

	Helper::DoBasicScan(BasicScanConfig<uint8_t>( // Value is 32 if the bool is true, otherwise 0
        "EnableFluidForces",
        "Primitive",
        { testPart1Prim, testPart2Prim, testPart3Prim, testPart4Prim },
        { 32, 32, 0, 32 }
    ));

    uintptr_t localPlayer = Roblox::GetChildren(Roblox::FindFirstChild(Globals::dataModel, "Players"))[0];
    uintptr_t character = Roblox::FindFirstChild(workspace, Roblox::GetName(localPlayer));
    uintptr_t humanoidRootPart = Roblox::FindFirstChild(character, "HumanoidRootPart");
    uintptr_t humanoidRootPartPrim = Mem::Read<uintptr_t>(humanoidRootPart + primitiveOffset);

    uintptr_t meshPart = Roblox::FindFirstChild(workspace, "MeshPart");
	
    Helper::DoBasicScan(BasicScanConfig<uint16_t>(
        "Color3",
        "BasePart",
        { testPart1 },
        { 65401 } // u8 121, u8 255
    ));
	
    uintptr_t testPart5 = Roblox::FindFirstChild(workspace, "Anchored");
    uintptr_t testPart5Prim = Mem::Read<uintptr_t>(testPart5 + primitiveOffset);
	
    Helper::DoBasicScan(BasicScanConfig<uint16_t>(
        "Material",
        "Primitive",
        { testPart2Prim },
        { 1088 }
    ));

    Helper::DoBasicScan(BasicScanConfig<int>(
        "Shape",
        "BasePart",
        { testPart1, testPart2, testPart3 },
        { 1, 0, 2 }
    ));

    uintptr_t testPart6 = Roblox::FindFirstChild(workspace, "Velocity");
    uintptr_t testPart6Prim = Mem::Read<uintptr_t>(testPart6 + primitiveOffset);

    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "AssemblyLinearVelocity",
        "Primitive",
        { testPart6Prim },
        { Vector3(100.f, 59.2f, 2.f) }
    ));

    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "AssemblyAngularVelocity",
        "Primitive",
        { testPart6Prim },
        { Vector3(67.f, 67.69f, 6.f) }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "BackParamA",
        "BasePart",
        { testPart1},
        { -48.4f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "BackParamB",
        "BasePart",
        { testPart1},
        { -85.21f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "BackSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 4, 1, 10, 6 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "BackSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 13, 12, 13, 0 }
    ));
	
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "BottomParamA",
        "BasePart",
        { testPart1},
        { 86.41f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "BottomParamB",
        "BasePart",
        { testPart1},
        { -3.642f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "BottomSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 4, 1, 10, 5 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "BottomSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 13, 12, 13, 12 }
    ));
	
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "FrontParamA",
        "BasePart",
        { testPart1},
        { 68.4f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "FrontParamB",
        "BasePart",
        { testPart1},
        { -35.8f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "FrontSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 4, 1, 2, 6 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "FrontSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 12, 12, 13, 0 }
    ));
	
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "LeftParamA",
        "BasePart",
        { testPart1},
        { 64.3f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "LeftParamB",
        "BasePart",
        { testPart1},
        { -8.2f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "LeftSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 8, 1, 2, 5 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "LeftSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 13, 12, 0, 0 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "RightParamA",
        "BasePart",
        { testPart1},
        { 12.3f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "RightParamB",
        "BasePart",
        { testPart1},
        { 74.2f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "RightSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 8, 1, 2, 6 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "RightSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 12, 12, 0, 0 }
    ));
	
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "TopParamA",
        "BasePart",
        { testPart1},
        { 23.4f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "TopParamB",
        "BasePart",
        { testPart1},
        { 32.233f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "TopSurface",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4},
        { 4, 10, 10, 5 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "TopSurfaceInput",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { 13, 0, 13, 12 }
    ));
	
	
    Helper::DoBasicScan(BasicScanConfig<string>(
        "MeshId",
        "MeshPart",
        { meshPart },
        { "rbxassetid://5281167063" }
    ));

    Helper::DoBasicScan(BasicScanConfig<string>(
        "Texture",
        "MeshPart",
        { meshPart },
        { "rbxassetid://73879578225090" }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "MeshSize",
        "MeshPart",
        { meshPart },
        { Vector3(4.028f, 2.956f, 4.028f) }
    ));

    uintptr_t thePart = Roblox::FindFirstChild(workspace, "ThePart");
    uintptr_t thePart2 = Roblox::FindFirstChild(workspace, "ThePart2");
    uintptr_t thePart3 = Roblox::FindFirstChild(workspace, "ThePart3");
    uintptr_t thePart4 = Roblox::FindFirstChild(workspace, "ThePart4");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
        "AudioCanCollide",
        "BasePart",
        { testPart1, testPart2, testPart3, testPart4 },
        { true, true, true, false }
    ));

    Helper::DoBasicScan(BasicScanConfig<bool>(
        "CastShadow",
        "BasePart",
        { thePart, thePart2, thePart3, thePart4 },
        { true, false, true, false }
    ));

    Helper::DoBasicScan(BasicScanConfig<bool>(
        "Locked",
        "BasePart",
        { thePart, thePart2, thePart3, thePart4 },
        { false, true, false, true }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<bool>(
        "Massless",
        "BasePart",
        { thePart, thePart2, thePart3, thePart4 },
        { true, false, true, true }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<float>(
        "Reflectance",
        "BasePart",
        { thePart },
        { 0.832f }
    ));

    uintptr_t value = Roblox::FindFirstChild(workspace, "Value");
	uintptr_t intConstrainedValue = Roblox::FindFirstChild(workspace, "IntConstrainedValue");
	uintptr_t doubleConstrainedValue = Roblox::FindFirstChild(workspace, "DoubleConstrainedValue");
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Value",
        "IntConstrainedValue",
        { intConstrainedValue },
        { 57 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "MinValue",
        "IntConstrainedValue",
        { intConstrainedValue },
        { 17 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "MaxValue",
        "IntConstrainedValue",
        { intConstrainedValue },
        { 63 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<double>(
        "Value",
        "DoubleConstrainedValue",
        { doubleConstrainedValue },
        { 77.23 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<double>(
        "MinValue",
        "DoubleConstrainedValue",
        { doubleConstrainedValue },
        { 4.63 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<double>(
        "MaxValue",
        "DoubleConstrainedValue",
        { doubleConstrainedValue },
        { 237.4 }
    ));
	
	
    Helper::DoBasicScan(BasicScanConfig<string>(
        "Value",
        "Misc",
        { value },
        { "Value :3" }
    ));

    uintptr_t model = Roblox::FindFirstChild(workspace, "Model");
	uintptr_t model2 = Roblox::FindFirstChild(workspace, "Model2");
	uintptr_t model3 = Roblox::FindFirstChild(workspace, "Model3");
    uintptr_t part0 = Roblox::GetChildren(model)[0];

    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "PrimaryPart",
        "Model",
        { model },
        { part0 }
    ));

    Helper::DoBasicScan(BasicScanConfig<float>(
        "Scale",
        "Model",
        { model },
        { 1.622f }
    ));

    Helper::DoBasicScan(BasicScanConfig<int>(
        "LevelOfDetail",
        "Model",
        { model, model2, model3 },
        { 0, 1, 4 }
    ));

    Helper::DoBasicScan(BasicScanConfig<int>(
        "ModelStreamingMode",
        "Model",
        { model, model2, model3 },
        { 0, 2, 3 }
    ));
	
	uintptr_t proceduralModel = Roblox::FindFirstChild(workspace, "ProceduralModel");
	uintptr_t generator = Roblox::FindFirstChild(proceduralModel, "HelloWorldGenerator");
	
    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Generator",
        "ProceduralModel",
        { proceduralModel },
        { generator }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "Size",
        "ProceduralModel",
        { proceduralModel },
        { Vector3(12.f, 12.f, 12.1f) }
    ));
	
    uintptr_t flagStand = Roblox::FindFirstChild(workspace, "FlagStand");

	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"TeamColor",
		"FlagStand",
		{ flagStand },
		{ 1028 }
	));
	
    uintptr_t trussPart1 = Roblox::FindFirstChild(workspace, "Truss1");
	uintptr_t trussPart2 = Roblox::FindFirstChild(workspace, "Truss2");
	uintptr_t trussPart3 = Roblox::FindFirstChild(workspace, "Truss3");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"Style",
		"TrussPart",
		{ trussPart1, trussPart2, trussPart3 },
		{ 0, 1, 2 }
	));
	
	uintptr_t skateboardPlatform1 = Roblox::FindFirstChild(workspace, "SkateboardPlatform1");
	uintptr_t skateboardPlatform2 = Roblox::FindFirstChild(workspace, "SkateboardPlatform2");
	uintptr_t skateboardPlatform3 = Roblox::FindFirstChild(workspace, "SkateboardPlatform3");
    uintptr_t skateboardPlatform4 = Roblox::FindFirstChild(workspace, "SkateboardPlatform4");

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"StickyWheels",
		"SkateboardPlatform",
		{ skateboardPlatform1, skateboardPlatform2, skateboardPlatform3, skateboardPlatform4 },
		{ true, false, true, true}
	));

    uintptr_t specialMesh1 = Roblox::FindFirstChild(workspace, "SpecialMesh1");
    uintptr_t specialMesh2 = Roblox::FindFirstChild(testPart1, "SpecialMesh2");
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "Scale",
        "DataModelMesh",
        { specialMesh1 },
        { Vector3(17.2f, 13.f, 23.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "Offset",
        "DataModelMesh",
        { specialMesh1 },
        { Vector3(12.5f, 15.2f, 54.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "VertexColor",
        "DataModelMesh",
        { specialMesh1 },
        { Vector3(2.3f, 52.3f, 5.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<string>(
        "MeshId",
        "FileMesh",
        { specialMesh1 },
        { "rbxassetid://5281167063" }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<string>(
        "TextureId",
        "FileMesh",
        { specialMesh1 },
        { "rbxassetid://73879578225090" }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
        "MeshType",
        "SpecialMesh",
        { specialMesh1, specialMesh2 },
        { 5, 4 }
    ));

	uintptr_t bevelMesh = Roblox::FindFirstChild(workspace, "BlockMesh");
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "Bevel",
        "BevelMesh",
        { bevelMesh },
        { 14.23f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "Bevel Roundness",
        "BevelMesh",
        { bevelMesh },
        { 3.44f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "Bulge",
        "BevelMesh",
        { bevelMesh },
        { 8.45f }
    ));
	
    uintptr_t attachment = Roblox::FindFirstChild(workspace, "Attachment");
    uintptr_t attachment2 = Roblox::FindFirstChild(workspace, "Attachment2");
	uintptr_t attachment3 = Roblox::FindFirstChild(workspace, "BeamAttach1");
	uintptr_t attachment4 = Roblox::FindFirstChild(workspace, "BeamAttach2");
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "Position",
        "Attachment",
        { attachment },
        { Vector3(12.23f, 24.23f, 1.23f) }
    ));

    Helper::DoBasicScan(BasicScanConfig<bool>(
        "Visible",
        "Attachment",
        { attachment, attachment2, attachment3, attachment4 },
        { true, false, true, true }
    ));

    uintptr_t weldFolder = Roblox::FindFirstChild(workspace, "Welds");
    uintptr_t weldPart1 = Roblox::FindFirstChild(weldFolder, "Part1");
    uintptr_t weldPart2 = Roblox::FindFirstChild(weldFolder, "Part2");
    uintptr_t weld = Roblox::FindFirstChild(weldFolder, "Weld");
    uintptr_t weldConstraint = Roblox::FindFirstChild(weldFolder, "WeldConstraint");
    uintptr_t weldConstraint2 = Roblox::FindFirstChild(weldFolder, "WeldConstraint2");
    uintptr_t weldConstraint3 = Roblox::FindFirstChild(weldFolder, "WeldConstraint3");
    uintptr_t weldConstraint4 = Roblox::FindFirstChild(weldFolder, "WeldConstraint4");
	uintptr_t rotateP = Roblox::FindFirstChild(weldFolder, "RotateP");
	uintptr_t glue = Roblox::FindFirstChild(weldFolder, "Glue");
	uintptr_t motor = Roblox::FindFirstChild(weldFolder, "Motor");
	uintptr_t velocityMotor = Roblox::FindFirstChild(weldFolder, "VelocityMotor");
	
    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Part0",
        "JointInstance",
        { weld },
        { weldPart1 }
    ));

    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Part1",
        "JointInstance",
        { weld },
        { weldPart2 }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<bool>(
        "Enabled",
        "JointInstance",
        { weld, rotateP, glue, motor, velocityMotor },
        { true, true, false, false, true }
    ));
	
	RbxDumper::Offset jointOffset = Helper::DoRTTIScan(RTTIScanConfig(
		"Joint",
		"JointInstance",
		{ weld },
		{ "RBX::WeldJoint" }
	));
	
	uintptr_t weldJoint = Mem::Read<uintptr_t>(weld + jointOffset.value);
	
	Helper::DoBasicScan(BasicScanConfig<CFrame>(
        "C0",
        "Joint",
        { weldJoint },
        { CFrame(-0.529702127f, -0.843173623f, 0.0920533687f, 0.812119782f, -0.535494447f, -0.231747895f, 0.244697779f, -0.0479989946f, 0.968410611f, 32.882f, 89.3239975f, 4.32200003f) }
    ));

	Helper::DoBasicScan(BasicScanConfig<CFrame>(
        "C1",
        "Joint",
        { weldJoint },
        { CFrame(0.886741877f, -0.280202776f, 0.367661744f, 0.461628288f, 0.495035738f, -0.736097097f, 0.0242507458f, 0.822451234f, 0.568318486f, 33.882f, 90.3239975f, 5.32200003f) }
    ));
	
	uintptr_t rotatePJoint = Mem::Read<uintptr_t>(rotateP + jointOffset.value);
	Globals::offsets.add("Joint", "DynamicRotate", jointOffset.value, "unsigned __int64");
	
    Helper::DoBasicScan(BasicScanConfig<float>(
        "BaseAngle",
        "Joint",
        { rotatePJoint },
        { 3.48f }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "F0",
        "Glue",
        { glue },
        { Vector3(1.f, 2.f, 3.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "F1",
        "Glue",
        { glue },
        { Vector3(4.f, 5.f, 6.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "F2",
        "Glue",
        { glue },
        { Vector3(7.f, 8.f, 9.f) }
    ));
	
    Helper::DoBasicScan(BasicScanConfig<Vector3>(
        "F3",
        "Glue",
        { glue },
        { Vector3(10.f, 11.f, 12.f) }
    ));
	
	uintptr_t motorJoint = Mem::Read<uintptr_t>(motor + jointOffset.value);
	Globals::offsets.add("Joint", "Motor", jointOffset.value, "unsigned __int64");

	Helper::DoBasicScan(BasicScanConfig<float>(
        "CurrentAngle",
        "Joint",
        { motorJoint },
        { 0.863f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "DesiredAngle",
        "Joint",
        { motorJoint },
        { 2.41f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "MaxVelocity",
        "Joint",
        { motorJoint },
        { 5.61f }
    ));
	
	uintptr_t feature1 = Roblox::FindFirstChild(weldFolder, "Feature1");
	uintptr_t feature2 = Roblox::FindFirstChild(weldFolder, "Feature2");
	uintptr_t feature3 = Roblox::FindFirstChild(weldFolder, "Feature3");
	Globals::offsets.add("Joint", "VelocityMotor", jointOffset.value, "unsigned __int64"); // The VelocityMotor proprerties other than "Hole" share the same offsets as the Motor offsets of the same name (within Joint)
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Hole",
        "VelocityMotor",
        { velocityMotor },
        { feature1 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
        "FaceId",
        "Feature",
        { feature1, feature2, feature3 },
        { 5, 1, 3 }
    ));

	Helper::DoBasicScan(BasicScanConfig<int32_t>(
        "InOut",
        "Feature",
        { feature1, feature2, feature3 },
        { 0, 1, 2 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
        "LeftRight",
        "Feature",
        { feature1, feature2, feature3 },
        { 1, 1, 2 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
        "TopBottom",
        "Feature",
        { feature1, feature2, feature3 },
        { 1, 2, 2 }
    ));

    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Part0",
        "WeldConstraint",
        { weldConstraint },
        { weldPart1 }
    ));

    Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Part1",
        "WeldConstraint",
        { weldConstraint },
        { weldPart2 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<uint8_t>(
        "Enabled",
        "WeldConstraint",
        { weldConstraint, weldConstraint2, weldConstraint3, weldConstraint4 },
        { 1, 0, 1, 1 }
    ));
	
	RbxDumper::Offset explicitWeldJointOffset = Helper::DoRTTIScan(RTTIScanConfig(
		"ExplicitWeldJoint",
		"WeldConstraint",
		{ weldConstraint },
		{ "RBX::ExplicitWeldJoint" }
	));
	
	uintptr_t explicitWeldJoint = Mem::Read<uintptr_t>(weldConstraint + explicitWeldJointOffset.value);
	
    Helper::DoBasicScan(BasicScanConfig<CFrame>(
        "CFrame0",
        "ExplicitWeldJoint",
        { explicitWeldJoint },
        { CFrame(0.413210988f, 0.492402911f, 0.766026139f, -0.766026139f, 0.642809391f, 0.f, -0.492402911f, -0.586801052f, 0.642809391f, 6.00699615f, 2.40599442f, -9.49599838f) }
    ));

    uintptr_t union2 = Roblox::FindFirstChild(workspace, "Union2");
    Helper::DoBasicScan(BasicScanConfig<string>(
        "AssetId",
        "UnionOperation",
        { union2 },
        { "https://www.roblox.com//asset/?id=83292086558510" }
    ));
	
	uintptr_t testHighlight1 = Roblox::FindFirstChild(workspace, "testHighlight1");
	uintptr_t testHighlight2 = Roblox::FindFirstChild(workspace, "testHighlight2");
	uintptr_t testHighlight3 = Roblox::FindFirstChild(workspace, "testHighlight3");
	uintptr_t testHighlight4 = Roblox::FindFirstChild(workspace, "testHighlight4");

	Helper::DoBasicScan(BasicScanConfig<bool>(
        "Enabled",
        "Highlight",
        { testHighlight1, testHighlight2, testHighlight3, testHighlight4 },
        { true, false, true, true }
    ));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"DepthMode",
		"Highlight",
		{ testHighlight1, testHighlight2, testHighlight3, testHighlight4 },
		{ 1, 0, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
        "Adornee",
        "Highlight",
        { testHighlight1 },
        { testPart1 }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "OutlineTransparency",
        "Highlight",
        { testHighlight1, testHighlight2 },
        { 0.213f, 0.457f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"OutlineColor",
		"Highlight",
		{ testHighlight1 },
		{ Color3{ 0.321569f, 0.843137f, 1.f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
        "FillTransparency",
        "Highlight",
        { testHighlight1, testHighlight2 },
        { 0.482f, 0.342f }
    ));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"FillColor",
		"Highlight",
		{ testHighlight1 },
		{ Color3{ 0.32549f, 0.25098f, 0.741176f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));
}
