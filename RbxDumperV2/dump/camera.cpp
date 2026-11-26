#include "../globals.h"

void Dump::Camera() {
	uintptr_t workspace = Roblox::FindFirstChild(Globals::dataModel, "Workspace");
	uintptr_t currentCamera = Roblox::FindFirstChild(workspace, "Camera");
	uintptr_t camera2 = Roblox::FindFirstChild(workspace, "Camera2");
	uintptr_t camera3 = Roblox::FindFirstChild(workspace, "Camera3");
	uintptr_t camera4 = Roblox::FindFirstChild(workspace, "Camera4");
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"CurrentCamera",
		"Workspace",
		{ workspace },
		{ currentCamera }
	));

	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"Position",
		"Camera",
		{ currentCamera },
		{ Vector3(0.f, 7.733f, 12.074f) }
	));

	uintptr_t camRotOffset = 0;
	while (true) {
		if (camRotOffset >= 0xFFFF) {
			camRotOffset = 0;
			Logger::Log(Logger::Level::Warning, "CameraRotation dump stalled, try rejoining the game.");
			break;
		};

		Matrix3x3 rotation = Mem::Read<Matrix3x3>(currentCamera + camRotOffset);
		Vector3 rotationVector = rotation.MatrixToEulerAngles();

		if (abs(rotationVector.x - 15) <= 0.1f) {
			break;
		}

		camRotOffset++;
	}
	Globals::offsets.add("Rotation", "Camera", camRotOffset, "Matrix3x3");

	uintptr_t players = Roblox::FindFirstChild(Globals::dataModel, "Players");
	uintptr_t localPlayer = Roblox::GetChildren(players)[0];
	uintptr_t character = Roblox::FindFirstChild(workspace, Roblox::GetName(localPlayer));
	uintptr_t humanoid = Roblox::FindFirstChild(character, "Humanoid");

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"CameraSubject",
		"Camera",
		{ currentCamera },
		{ humanoid }
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"FieldOfView",
		"Camera",
		{ currentCamera },
		{ 1.3166f }
	));

	float imagePlaneDepth = 1.0f / (2.0f * tanf(1.3166f / 2.0f));
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ImagePlaneDepth",
		"Camera",
		{ currentCamera },
		{ imagePlaneDepth }
	));

	RbxDumper::Offset zoomMinDistance = Helper::DoBasicScan(BasicScanConfig<float>(
		"MinZoomDistance",
		"Player",
		{ localPlayer },
		{ 0.528f }
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"MaxZoomDistance",
		"Player",
		{ localPlayer },
		{ 128.53f }
	));

	Helper::DoBasicScan(BasicScanConfig<__int32>(
		"CameraMode",
		"Player",
		{ localPlayer },
		{ 0 },
		zoomMinDistance.value
	));

	Helper::DoBasicScan(BasicScanConfig<__int32>(
		"CameraType",
		"Camera",
		{ currentCamera, camera2 },
		{ 5, 6 },
		0x100
	));
	
	Helper::DoBasicScan(BasicScanConfig<__int32>(
		"FieldOfViewMode",
		"Camera",
		{ currentCamera, camera2, camera3, camera4 },
		{ 0, 1, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<CFrame>(
		"Focus",
		"Camera",
		{ camera2 },
		{ CFrame(0.988025308f, -0.137628525f, 0.0697458461f, 0.139151916f, 0.990117252f, -0.0174524058f, -0.0666546151f, 0.0269486867f, 0.997412145f, 2.f, 5.f, 8.f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"HeadLocked",
		"Camera",
		{ currentCamera, camera2, camera3, camera4 },
		{ true, false, true, true },
		0x50
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"HeadScale",
		"Camera",
		{ camera2 },
		{ 3.82f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"OrthographicSize",
		"Camera",
		{ camera2 },
		{ 35.f }
	));

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"VRTiltAndRollEnabled",
		"Camera",
		{ currentCamera, camera2, camera3, camera4 },
		{ true, true, false, true },
		0x50
	));
	
	Globals::UpdateResolution();

	Helper::DoBasicScan(BasicScanConfig<int16_t>(
		"Viewport",
		"Camera",
		{ currentCamera },
		{ static_cast<int16_t>(Globals::windowWidth) }
	));

	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"ViewportSize",
		"Camera",
		{ currentCamera },
		{ Globals::windowResolution }
	));
}
