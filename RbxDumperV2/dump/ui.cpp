#include "../globals.h"

static Vector2 scaleFromBaseResolution(const Vector2& value, const Vector2& base)
{
	return {
		value.x * (Globals::windowResolution.x / base.x),
		value.y * (Globals::windowResolution.y / base.y)
	};
}

void Dump::UI() {
	
	uintptr_t starterGui = Roblox::FindFirstChild(Globals::dataModel, "StarterGui");
	uintptr_t enabledUi = Roblox::FindFirstChild(starterGui, "Enabled");
	uintptr_t disabledUi = Roblox::FindFirstChild(starterGui, "NotEnabled");
	uintptr_t testScreenGui1 = Roblox::FindFirstChild(starterGui, "ScreenGui1");
	uintptr_t testScreenGui2 = Roblox::FindFirstChild(starterGui, "ScreenGui2");
	uintptr_t testScreenGui3 = Roblox::FindFirstChild(starterGui, "ScreenGui3");
	uintptr_t localizationTable = Roblox::FindFirstChild(starterGui, "LocalizationTable");
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"SourceLocaleId",
		"LocalizationTable",
		{ localizationTable },
		{ "en-ustest" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AutoLocalize",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ true, true, true, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"RootLocalizationTable",
		"GuiBase2d",
		{ enabledUi },
		{ localizationTable }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"SelectionGroup",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ false, true, true, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SelectionBehaviorDown",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 0, 0, 0, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SelectionBehaviorLeft",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 0, 0, 0, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SelectionBehaviorRight",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 0, 0, 1, 0, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SelectionBehaviorUp",
		"GuiBase2d",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 0, 1, 0, 0, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"LayerCollector",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ true, false, true, true, true },
		0x100
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ResetOnSpawn",
		"LayerCollector",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ true, true, false, true, false },
		0x100
	));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"ZIndexBehavior",
		"LayerCollector",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 1, 1, 1, 0, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ClipToDeviceSafeArea",
		"ScreenGui",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ true, true, false, false, true },
		0x300
	));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"DisplayOrder",
		"ScreenGui",
		{ disabledUi, testScreenGui1 },
		{ 34, 542 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SafeAreaCompatibility",
		"ScreenGui",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2, testScreenGui3 },
		{ 1, 1, 0, 0, 0 },
		0x350
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ScreenInsets",
		"ScreenGui",
		{ enabledUi, disabledUi, testScreenGui1, testScreenGui2},
		{ 2, 3, 1, 1}
	));
	
	uintptr_t Part = Roblox::FindFirstChild(starterGui, "Part");
	uintptr_t testSurfaceGui1 = Roblox::FindFirstChild(starterGui, "SurfaceGui");
	uintptr_t testSurfaceGui2 = Roblox::FindFirstChild(starterGui, "SurfaceGui2");
	uintptr_t testSurfaceGui3 = Roblox::FindFirstChild(starterGui, "SurfaceGui3");
	uintptr_t testSurfaceGui4 = Roblox::FindFirstChild(starterGui, "SurfaceGui4");
	uintptr_t testSurfaceGui5 = Roblox::FindFirstChild(starterGui, "SurfaceGui5");

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Active",
		"SurfaceGuiBase",
		{ testSurfaceGui1, testSurfaceGui2, testSurfaceGui3, testSurfaceGui4, testSurfaceGui5 },
		{ true, true, true, false, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"Adornee",
		"SurfaceGuiBase",
		{ testSurfaceGui1 },
		{ Part }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"Face",
		"SurfaceGuiBase",
		{ testSurfaceGui1, testSurfaceGui2, testSurfaceGui3, testSurfaceGui4 },
		{ 5, 1, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AlwaysOnTop",
		"SurfaceGui",
		{ testSurfaceGui1, testSurfaceGui2, testSurfaceGui3, testSurfaceGui4, testSurfaceGui5 },
		{ false, false, false, true, true },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Brightness",
		"SurfaceGui",
		{ testSurfaceGui2 },
		{ 8.79f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"CanvasSize",
		"SurfaceGui",
		{ testSurfaceGui1 },
		{ Vector2(800.f, 602.4f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ClipsDescendants",
		"SurfaceGui",
		{ testSurfaceGui1, testSurfaceGui2, testSurfaceGui3, testSurfaceGui4, testSurfaceGui5 },
		{ true, true, false, true, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LightInfluence",
		"SurfaceGui",
		{ testSurfaceGui1 },
		{ 0.534f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"MaxDistance",
		"SurfaceGui",
		{ testSurfaceGui1 },
		{ 1008.7f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"PixelsPerStud",
		"SurfaceGui",
		{ testSurfaceGui1, testSurfaceGui2 },
		{ 154.2f, 50.f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SizingMode",
		"SurfaceGui",
		{ testSurfaceGui1, testSurfaceGui2, testSurfaceGui3, testSurfaceGui4, testSurfaceGui5 },
		{ 1, 0, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ToolPunchThroughDistance",
		"SurfaceGui",
		{ testSurfaceGui1 },
		{ 31.1f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ZOffset",
		"SurfaceGui",
		{ testSurfaceGui1 },
		{ 4.31f }
	));
	
	uintptr_t testAdGui1 = Roblox::FindFirstChild(starterGui, "AdGui");
	uintptr_t testAdGui2 = Roblox::FindFirstChild(starterGui, "AdGui2");
	uintptr_t testAdGui3 = Roblox::FindFirstChild(starterGui, "AdGui3");
	uintptr_t testAdGui4 = Roblox::FindFirstChild(starterGui, "AdGui4");
	uintptr_t testAdGui5 = Roblox::FindFirstChild(starterGui, "AdGui5");

	Helper::DoBasicScan(BasicScanConfig<string>(
		"FallbackImage",
		"AdGui",
		{ testAdGui1 },
		{ "rbxassetid://7387957822509" }
	));

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"EnableVideoAds",
		"AdGui",
		{ testAdGui1, testAdGui2, testAdGui3, testAdGui4, testAdGui5 },
		{ true, false, true, true, false },
		0x400
	));

	uintptr_t testBillboardGui1 = Roblox::FindFirstChild(starterGui, "BillboardGui");
	uintptr_t testBillboardGui2 = Roblox::FindFirstChild(starterGui, "BillboardGui2");
	uintptr_t testBillboardGui3 = Roblox::FindFirstChild(starterGui, "BillboardGui3");
	uintptr_t testBillboardGui4 = Roblox::FindFirstChild(starterGui, "BillboardGui4");
	uintptr_t testBillboardGui5 = Roblox::FindFirstChild(starterGui, "BillboardGui5");

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Active",
		"BillboardGui",
		{ testBillboardGui1, testBillboardGui2, testBillboardGui3, testBillboardGui4, testBillboardGui5 },
		{ true, true, true, false, true },
		0x500
	));

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"Adornee",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Part }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AlwaysOnTop",
		"BillboardGui",
		{ testBillboardGui1, testBillboardGui2, testBillboardGui3, testBillboardGui4, testBillboardGui5 },
		{ false, false, true, true, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Brightness",
		"BillboardGui",
		{ testBillboardGui2 },
		{ 7.29f }
	));

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ClipsDescendants",
		"BillboardGui",
		{ testBillboardGui1, testBillboardGui2, testBillboardGui3, testBillboardGui4, testBillboardGui5 },
		{ false, true, false, true, true },
		0x500
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"DistanceLowerLimit",
		"BillboardGui",
		{ testBillboardGui1 },
		{ 47.89f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"DistanceUpperLimit",
		"BillboardGui",
		{ testBillboardGui1 },
		{ 145.7f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"ExtentsOffset",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Vector3( 5.63f, 7.f, 12.5f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"ExtentsOffsetWorldSpace",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Vector3( 8.95f, 3.7f, 9.f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LightInfluence",
		"BillboardGui",
		{ testBillboardGui1 },
		{ 0.754f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"MaxDistance",
		"BillboardGui",
		{ testBillboardGui1 },
		{ 137.89f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Size",
		"BillboardGui",
		{ testBillboardGui1 },
		{ UDim2{ {0.56f, 18}, {0.14f, 85} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"SizeOffset",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Vector2(2.354f, 4.7f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"StudsOffset",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Vector3( 4.34f, 8.3f, 9.f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"StudsOffsetWorldSpace",
		"BillboardGui",
		{ testBillboardGui1 },
		{ Vector3( 8.f, 9.32f, 7.48f) }
	));
	
	uintptr_t testFrame1 = Roblox::FindFirstChild(starterGui, "Frame");
	uintptr_t testFrame2 = Roblox::FindFirstChild(starterGui, "Frame2");
	uintptr_t testFrame3 = Roblox::FindFirstChild(starterGui, "Frame3");
	uintptr_t testFrame4 = Roblox::FindFirstChild(starterGui, "Frame4");
	uintptr_t testFrame5 = Roblox::FindFirstChild(starterGui, "Frame5");

	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Position",
		"GuiObject",
		{ testFrame1 },
		{ UDim2{ {0.144f, 27}, {0.122f, 87} } },
		0x0
	));

	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Size",
		"GuiObject",
		{ testFrame1 },
		{ UDim2{ {0.433f, 100}, {0.211f, 100} } },
		0x0
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Visible",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ true, true, false, true, true },
		0x200
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Active",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ false, false, false, true, true },
		0x200
	));

	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"AnchorPoint",
		"GuiObject",
		{ testFrame5 },
		{ Vector2(0.87f, 0.71f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"AutomaticSize",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ 0, 2, 2, 3, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"BorderMode",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ 1, 0, 0, 2, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"BorderSizePixel",
		"GuiObject",
		{ testFrame1, testFrame2 },
		{ 9, 63 }
	));

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ClipsDescendants",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ false, true, true, false, false },
		0x200
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Draggable",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ false, true, false, true, false },
		0x200
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Interactable",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ false, true, true, true, false },
		0x200
	));
	
	uintptr_t nextSelectionDown = Roblox::FindFirstChild(starterGui, "NextSelectionDown");
	uintptr_t nextSelectionLeft = Roblox::FindFirstChild(starterGui, "NextSelectionLeft");
	uintptr_t nextSelectionRight = Roblox::FindFirstChild(starterGui, "NextSelectionRight");
	uintptr_t nextSelectionUp = Roblox::FindFirstChild(starterGui, "NextSelectionUp");
	uintptr_t selectionImageObject = Roblox::FindFirstChild(starterGui, "SelectionImageObject");

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"NextSelectionDown",
		"GuiObject",
		{ testFrame1 },
		{ nextSelectionDown }
	));

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"NextSelectionLeft",
		"GuiObject",
		{ testFrame1 },
		{ nextSelectionLeft }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"NextSelectionRight",
		"GuiObject",
		{ testFrame1 },
		{ nextSelectionRight }
	));

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"NextSelectionUp",
		"GuiObject",
		{ testFrame1 },
		{ nextSelectionUp }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Selectable",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ true, true, false, false, true },
		0x100
	));

	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"SelectionImageObject",
		"GuiObject",
		{ testFrame1 },
		{ selectionImageObject }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"SelectionOrder",
		"GuiObject",
		{ testFrame1, testFrame2 },
		{ -54, 29 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"InputSink",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4 },
		{ 1, 0, 100, 0 }
	));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"SizeConstraint",
		"GuiObject",
		{ testFrame1, testFrame2, testFrame3, testFrame4, testFrame5 },
		{ 0, 2, 2, 1, 1 }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"BackgroundColor3",
		"GuiObject",
		{ testFrame4 },
		{ Color3{ 0.752941f, 0.752941f, 0.752941f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"BorderColor3",
		"GuiObject",
		{ testFrame1 },
		{ Color3{ 0.752941f, 0.752941f, 0.752941f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"LayoutOrder",
		"GuiObject",
		{ testFrame5 },
		{ -286 }
	));

	Helper::DoBasicScan(BasicScanConfig<int>(
		"ZIndex",
		"GuiObject",
		{ testFrame1 },
		{ 67 }
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"BackgroundTransparency",
		"GuiObject",
		{ testFrame1 },
		{ 0.752f },
		0x0,
		0x1000,
		0x1,
		false,
		0.0001f
	));

	uintptr_t rotationOff = Helper::DoBasicScan(BasicScanConfig<float>(
		"Rotation",
		"GuiObject",
		{ testFrame5 },
		{ 9.72f },
		0x110,
		0x1000,
		0x1,
		false,
		0.01f
	)).value;

	Helper::DoBasicScan(BasicScanConfig<float>(
		"AbsoluteSize",
		"GuiBase2D",
		{ testFrame1 },
		{ scaleFromBaseResolution(Vector2(931.360f, 315.642f), Vector2(1920, 1080)).x },
		0x0,
		0x1000,
		0x1,
		false,
		10.f
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"AbsolutePosition",
		"GuiBase2D",
		{ testFrame1 },
		{ scaleFromBaseResolution(Vector2(303.480f, 269.684f), Vector2(1920, 1080)).x },
		0x0,
		0x1000,
		0x1,
		false,
		10.f
	));

	Globals::offsets.add("AbsoluteRotation", "GuiBase2D", rotationOff, "float");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"Style",
		"Frame",
		{ testFrame1, testFrame2, testFrame3, testFrame4 },
		{ 0, 6, 2, 0}
	));
	
	uintptr_t canvasGroup = Roblox::FindFirstChild(starterGui, "CanvasGroup");
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"GroupColor3",
		"CanvasGroup",
		{ canvasGroup },
		{ Color3(0.537255f, 0.423529f, 0.921569f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"GroupTransparency",
		"CanvasGroup",
		{ canvasGroup },
		{ 0.982f }
	));
	
	uintptr_t testTextLabel1 = Roblox::FindFirstChild(starterGui, "TextLabel");
	uintptr_t testTextLabel2 = Roblox::FindFirstChild(starterGui, "TextLabel2");
	uintptr_t testTextLabel3 = Roblox::FindFirstChild(starterGui, "TextLabel3");
	uintptr_t testTextLabel4 = Roblox::FindFirstChild(starterGui, "TextLabel4");
	uintptr_t testTextLabel5 = Roblox::FindFirstChild(starterGui, "TextLabel5");
		
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LineHeight",
		"TextLabel",
		{ testTextLabel1 },
		{ 2.49f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchIdentifier",
		"TextLabel",
		{ testTextLabel1 },
		{ "LocalizationMatchIdentifier_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchedSourceText",
		"TextLabel",
		{ testTextLabel1 },
		{ "LocalizationMatchedSourceText_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"MaxVisibleGraphemes",
		"TextLabel",
		{ testTextLabel1, testTextLabel2 },
		{ -1, 429 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"RichText",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ true, false, true, true, true },
		0xA00
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextDirection",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ 0, 2, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextScaled",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ false, true, true, false, false },
		0xA00
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextSize",
		"TextLabel",
		{ testTextLabel1, testTextLabel2 },
		{ 14, 49 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextStrokeColor3",
		"TextLabel",
		{ testTextLabel1 },
		{ Color3( 0.403922f, 0.435294f, 0.639216f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextStrokeTransparency",
		"TextLabel",
		{ testTextLabel1 },
		{ 0.391f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextTransparency",
		"TextLabel",
		{ testTextLabel1 },
		{ 0.558f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextTruncate",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ 0, 1, 2, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextWrapped",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ true, true, true, false, false },
		0xA00
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextXAlignment",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ 1, 1, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextYAlignment",
		"TextLabel",
		{ testTextLabel1, testTextLabel2, testTextLabel3, testTextLabel4, testTextLabel5 },
		{ 1, 2, 2, 1, 0 }
	));
	
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Text",
		"TextLabel",
		{ testTextLabel1 },
		{ "<b>RbxDumper</b>" }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextColor3",
		"TextLabel",
		{ testTextLabel1 },
		{ Color3{ 0.752941f, 0.752941f, 0.752941f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"OpenTypeFeatures",
		"TextLabel",
		{ testTextLabel1 },
		{ "OpenTypeFeatures_Value" },
		0x0,
		0x1000,
		0x1,
		true
	));
	
	Globals::offsets.add("OpenTypeFeatures", "OpenTypeFeatures", 0, "unsigned __int64");
	
    uintptr_t textLabelFontOffset = 0x100;
    uintptr_t FontFamilyLengthOffset = 0;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t Font = Mem::Read<uintptr_t>(testTextLabel1 + i);
        bool found = false;

        for (int j = 0x8; j <= 0x20; j++) {
            uintptr_t fontFamilyLength = Mem::Read<uintptr_t>(Font + j);

            if (fontFamilyLength == 44) {
                found = true;
                FontFamilyLengthOffset = j;
                textLabelFontOffset = i;
                break;
            }
        }

        if (found) break;
    }
	
    Globals::offsets.add("FontFace", "TextLabel", textLabelFontOffset, "unsigned __int64");
    Globals::offsets.add("Family", "Font", FontFamilyLengthOffset - 16, "unsigned __int64");
	
	uintptr_t testTextLabel1Font = Mem::Read<uintptr_t>(testTextLabel1 + textLabelFontOffset);
	uintptr_t testTextLabel2Font = Mem::Read<uintptr_t>(testTextLabel2 + textLabelFontOffset);
	uintptr_t testTextLabel3Font = Mem::Read<uintptr_t>(testTextLabel3 + textLabelFontOffset);
	uintptr_t testTextLabel4Font = Mem::Read<uintptr_t>(testTextLabel4 + textLabelFontOffset);
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"CachedFaceId",
		"Font",
		{ testTextLabel1Font },
		{ "rbxasset://fonts/SourceSansPro-Regular.ttf" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"Weight",
		"Font",
		{ testTextLabel1Font, testTextLabel2Font },
		{ 400, 700 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uint8_t>(
		"Style",
		"Font",
		{ testTextLabel1Font, testTextLabel2Font, testTextLabel3Font, testTextLabel4Font },
		{ 0, 1, 1, 0 }
	));
	
	uintptr_t testTextButton1 = Roblox::FindFirstChild(starterGui, "TextButton");
	uintptr_t testTextButton2 = Roblox::FindFirstChild(starterGui, "TextButton2");
	uintptr_t testTextButton3 = Roblox::FindFirstChild(starterGui, "TextButton3");
	uintptr_t testTextButton4 = Roblox::FindFirstChild(starterGui, "TextButton4");
	uintptr_t testTextButton5 = Roblox::FindFirstChild(starterGui, "TextButton5");
	uintptr_t hapticEffect1  = Roblox::FindFirstChild(starterGui, "HapticEffect");
	uintptr_t hapticEffect2  = Roblox::FindFirstChild(starterGui, "HapticEffect2");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AutoButtonColor",
		"GuiButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ true, false, true, true, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Modal",
		"GuiButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ true, true, false, true, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Selected",
		"GuiButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ false, true, false, true, true },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"Style",
		"GuiButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ 2, 4, 0, 5, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"HoverHapticEffect",
		"GuiButton",
		{ testTextButton1 },
		{ hapticEffect1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"PressHapticEffect",
		"GuiButton",
		{ testTextButton1 },
		{ hapticEffect2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LineHeight",
		"TextButton",
		{ testTextButton1 },
		{ 2.49f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchIdentifier",
		"TextButton",
		{ testTextButton1 },
		{ "LocalizationMatchIdentifier_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchedSourceText",
		"TextButton",
		{ testTextButton1 },
		{ "LocalizationMatchedSourceText_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"MaxVisibleGraphemes",
		"TextButton",
		{ testTextButton1, testTextButton2 },
		{ -1, 429 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"RichText",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ true, false, true, true, true },
		0xB00
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextDirection",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ 0, 2, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextScaled",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ false, true, true, false, false },
		0xB00
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextSize",
		"TextButton",
		{ testTextButton1, testTextButton2 },
		{ 14, 49 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextStrokeColor3",
		"TextButton",
		{ testTextButton1 },
		{ Color3( 0.403922f, 0.435294f, 0.639216f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextStrokeTransparency",
		"TextButton",
		{ testTextButton1 },
		{ 0.391f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextTransparency",
		"TextButton",
		{ testTextButton1 },
		{ 0.558f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextTruncate",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ 0, 1, 2, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextWrapped",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ true, true, true, false, false },
		0x400
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextXAlignment",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ 1, 1, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextYAlignment",
		"TextButton",
		{ testTextButton1, testTextButton2, testTextButton3, testTextButton4, testTextButton5 },
		{ 1, 2, 2, 1, 0 }
	));
	
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Text",
		"TextButton",
		{ testTextButton1 },
		{ "<b>RbxDumper</b>" }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextColor3",
		"TextButton",
		{ testTextButton1 },
		{ Color3{ 0.752941f, 0.752941f, 0.752941f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"OpenTypeFeatures",
		"TextButton",
		{ testTextButton1 },
		{ "OpenTypeFeatures_Value" },
		0x0,
		0x1000,
		0x1,
		true
	));
	
    uintptr_t textButtonFontOffset = 0x100;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t Font = Mem::Read<uintptr_t>(testTextButton1 + i);
		
		if (Mem::Read<uintptr_t>(Font + FontFamilyLengthOffset) == 44)
		{
			textButtonFontOffset = i;
			break;
		}
    }
	
    Globals::offsets.add("FontFace", "TextButton", textButtonFontOffset, "unsigned __int64");
	
	uintptr_t testTextBox1 = Roblox::FindFirstChild(starterGui, "TextBox");
	uintptr_t testTextBox2 = Roblox::FindFirstChild(starterGui, "TextBox2");
	uintptr_t testTextBox3 = Roblox::FindFirstChild(starterGui, "TextBox3");
	uintptr_t testTextBox4 = Roblox::FindFirstChild(starterGui, "TextBox4");
	uintptr_t testTextBox5 = Roblox::FindFirstChild(starterGui, "TextBox5");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ClearTextOnFocus",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ false, true, false, true, true },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"MultiLine",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ true, false, false, false, true },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ShowNativeInput",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ true, true, false, false, true },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextEditable",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ true, false, true, true, false },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"PlaceholderText",
		"TextBox",
		{ testTextBox1 },
		{ "TestPlaceholderText" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"PlaceholderColor3",
		"TextBox",
		{ testTextBox1 },
		{ Color3{ 0.501961f, 0.560784f, 0.580392f } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LineHeight",
		"TextBox",
		{ testTextBox1 },
		{ 2.49f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchIdentifier",
		"TextBox",
		{ testTextBox1 },
		{ "LocalizationMatchIdentifier_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"LocalizationMatchedSourceText",
		"TextBox",
		{ testTextBox1 },
		{ "LocalizationMatchedSourceText_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"MaxVisibleGraphemes",
		"TextBox",
		{ testTextBox1, testTextBox2 },
		{ -1, 429 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"RichText",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ true, false, true, true, true },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextDirection",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ 0, 2, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextScaled",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ false, true, true, false, false },
		0x900
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextSize",
		"TextBox",
		{ testTextBox1, testTextBox2 },
		{ 14, 49 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextStrokeColor3",
		"TextBox",
		{ testTextBox1 },
		{ Color3( 0.403922f, 0.435294f, 0.639216f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextStrokeTransparency",
		"TextBox",
		{ testTextBox1 },
		{ 0.391f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextTransparency",
		"TextBox",
		{ testTextBox1 },
		{ 0.558f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextTruncate",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ 0, 1, 2, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextWrapped",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ true, true, true, false, false },
		0x400
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextXAlignment",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ 1, 1, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextYAlignment",
		"TextBox",
		{ testTextBox1, testTextBox2, testTextBox3, testTextBox4, testTextBox5 },
		{ 1, 2, 2, 1, 0 }
	));
	
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Text",
		"TextBox",
		{ testTextBox1 },
		{ "<b>RbxDumper</b>" }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextColor3",
		"TextBox",
		{ testTextBox1 },
		{ Color3{ 0.752941f, 0.752941f, 0.752941f } },
		0x0,
		0x1000,
		0x1,
		false,
		0.01f
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"OpenTypeFeatures",
		"TextBox",
		{ testTextBox1 },
		{ "OpenTypeFeatures_Value" },
		0x0,
		0x1000,
		0x1,
		true
	));
	
    uintptr_t textBoxFontOffset = 0x100;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t Font = Mem::Read<uintptr_t>(testTextBox1 + i);

		if (Mem::Read<uintptr_t>(Font + FontFamilyLengthOffset) == 44)
		{
			textBoxFontOffset = i;
			break;
		}
    }
	
    Globals::offsets.add("FontFace", "TextBox", textBoxFontOffset, "unsigned __int64");
	
	uintptr_t testImageLabel1 = Roblox::FindFirstChild(starterGui, "ImageLabel");
	uintptr_t testImageLabel2 = Roblox::FindFirstChild(starterGui, "ImageLabel2");
	uintptr_t testImageLabel3 = Roblox::FindFirstChild(starterGui, "ImageLabel3");
	uintptr_t testImageLabel4 = Roblox::FindFirstChild(starterGui, "ImageLabel4");
	uintptr_t testImageLabel5 = Roblox::FindFirstChild(starterGui, "ImageLabel5");
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Image",
		"ImageLabel",
		{ testImageLabel1 },
		{ "rbxassetid://73879578225090" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"ImageColor3",
		"ImageLabel",
		{ testImageLabel1 },
		{ Color3( 0.286275f, 1.f, 0.858824f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"ImageRectOffset",
		"ImageLabel",
		{ testImageLabel1 },
		{ Vector2(8.21f, 4.87f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"ImageRectSize",
		"ImageLabel",
		{ testImageLabel1 },
		{ Vector2(2.49f, 7.32f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ImageTransparency",
		"ImageLabel",
		{ testImageLabel1 },
		{ 0.984f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ResampleMode",
		"ImageLabel",
		{ testImageLabel1, testImageLabel2, testImageLabel3, testImageLabel4, testImageLabel5 },
		{ 0, 1, 0, 1, 1 },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ScaleType",
		"ImageLabel",
		{ testImageLabel1, testImageLabel2, testImageLabel3, testImageLabel4, testImageLabel5 },
		{ 0, 1, 4, 3, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"SliceCenter",
		"ImageLabel",
		{ testImageLabel2 },
		{ Vector2(0.83f, 0.289f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"SliceScale",
		"ImageLabel",
		{ testImageLabel2 },
		{ 4.89f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"TileSize",
		"ImageLabel",
		{ testImageLabel5 },
		{ UDim2{ {1.32f, 4}, {8.32f, 1} } }
	));
	
	uintptr_t testImageButton1 = Roblox::FindFirstChild(starterGui, "ImageButton");
	uintptr_t testImageButton2 = Roblox::FindFirstChild(starterGui, "ImageButton2");
	uintptr_t testImageButton3 = Roblox::FindFirstChild(starterGui, "ImageButton3");
	uintptr_t testImageButton4 = Roblox::FindFirstChild(starterGui, "ImageButton4");
	uintptr_t testImageButton5 = Roblox::FindFirstChild(starterGui, "ImageButton5");
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Image",
		"ImageButton",
		{ testImageButton1 },
		{ "rbxassetid://73879578225090" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"HoverImage",
		"ImageButton",
		{ testImageButton1 },
		{ "rbxassetid://73879578225091" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"PressedImage",
		"ImageButton",
		{ testImageButton1 },
		{ "rbxassetid://73879578225092" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"ImageColor3",
		"ImageButton",
		{ testImageButton1 },
		{ Color3( 0.286275f, 1.f, 0.858824f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"ImageRectOffset",
		"ImageButton",
		{ testImageButton1 },
		{ Vector2(8.21f, 4.87f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"ImageRectSize",
		"ImageButton",
		{ testImageButton1 },
		{ Vector2(2.49f, 7.32f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ImageTransparency",
		"ImageButton",
		{ testImageButton1 },
		{ 0.984f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ResampleMode",
		"ImageButton",
		{ testImageButton1, testImageButton2, testImageButton3, testImageButton4, testImageButton5 },
		{ 0, 1, 0, 1, 1 },
		0x700
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ScaleType",
		"ImageButton",
		{ testImageButton1, testImageButton2, testImageButton3, testImageButton4, testImageButton5 },
		{ 0, 1, 4, 3, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"SliceCenter",
		"ImageButton",
		{ testImageButton2 },
		{ Vector2(0.83f, 0.289f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"SliceScale",
		"ImageButton",
		{ testImageButton2 },
		{ 4.89f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"TileSize",
		"ImageButton",
		{ testImageButton5 },
		{ UDim2{ {1.32f, 4}, {8.32f, 1} } }
	));
	
	uintptr_t testInputActionLabel1 = Roblox::FindFirstChild(starterGui, "InputActionLabel");
	uintptr_t testInputActionLabel2 = Roblox::FindFirstChild(starterGui, "InputActionLabel2");
	uintptr_t testInputActionLabel3 = Roblox::FindFirstChild(starterGui, "InputActionLabel3");
	uintptr_t testInputActionLabel4 = Roblox::FindFirstChild(starterGui, "InputActionLabel4");
	uintptr_t testInputActionLabel5 = Roblox::FindFirstChild(starterGui, "InputActionLabel5");
	uintptr_t testInputAction1 = Roblox::FindFirstChild(starterGui, "InputAction");

	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"ImageColor3",
		"InputActionLabel",
		{ testInputActionLabel1 },
		{ Color3( 0.286275f, 1.f, 0.858824f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ImageTransparency",
		"InputActionLabel",
		{ testInputActionLabel1 },
		{ 0.984f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"InputAction",
		"InputActionLabel",
		{ testInputActionLabel1 },
		{ testInputAction1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"TextColor3",
		"InputActionLabel",
		{ testInputActionLabel1 },
		{ Color3( 0.403922f, 0.435294f, 0.639216f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextSize",
		"InputActionLabel",
		{ testInputActionLabel1, testInputActionLabel2 },
		{ 14, 49 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TextTransparency",
		"InputActionLabel",
		{ testInputActionLabel1 },
		{ 0.558f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TextWrapped",
		"InputActionLabel",
		{ testInputActionLabel1, testInputActionLabel2, testInputActionLabel3, testInputActionLabel4, testInputActionLabel5 },
		{ true, true, true, false, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextXAlignment",
		"InputActionLabel",
		{ testInputActionLabel1, testInputActionLabel2, testInputActionLabel3, testInputActionLabel4, testInputActionLabel5 },
		{ 1, 1, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"TextYAlignment",
		"InputActionLabel",
		{ testInputActionLabel1, testInputActionLabel2, testInputActionLabel3, testInputActionLabel4, testInputActionLabel5 },
		{ 1, 2, 2, 1, 0 }
	));
	
	uintptr_t inputActionLabelFontOffset = 0x100;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t Font = Mem::Read<uintptr_t>(testInputActionLabel1 + i);
		
		if (Mem::Read<uintptr_t>(Font + FontFamilyLengthOffset) == 42)
		{
			inputActionLabelFontOffset = i;
			break;
		}
    }
	
    Globals::offsets.add("FontFace", "InputActionLabel", inputActionLabelFontOffset, "unsigned __int64");
	
	uintptr_t testScrollingFrame1 = Roblox::FindFirstChild(starterGui, "ScrollingFrame");
	uintptr_t testScrollingFrame2 = Roblox::FindFirstChild(starterGui, "ScrollingFrame2");
	uintptr_t testScrollingFrame3 = Roblox::FindFirstChild(starterGui, "ScrollingFrame3");
	uintptr_t testScrollingFrame4 = Roblox::FindFirstChild(starterGui, "ScrollingFrame4");
	uintptr_t testScrollingFrame5 = Roblox::FindFirstChild(starterGui, "ScrollingFrame5");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"AutomaticCanvasSize",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 0, 2, 2, 3, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"BottomImage",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ "rbxassetid://73879578225090" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"CanvasPosition",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ Vector2(0.32f, 5.54f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"CanvasSize",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ UDim2{ {1.2f, 4}, {12.4f, 7} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ElasticBehavior",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 1, 2, 0, 2, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"HorizontalScrollBarInset",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 2, 0, 1, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"MidImage",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ "rbxassetid://73879578225091" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"ScrollBarImageColor3",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ Color3( 0.235294f, 0.419608f, 0.423529f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ScrollBarImageTransparency",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ 0.874f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ScrollBarThickness",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2 },
		{ 432, 11 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ScrollingDirection",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 4, 4, 2, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ScrollingEnabled",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ true, false, true, true, false },
		0x500
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"TopImage",
		"ScrollingFrame",
		{ testScrollingFrame1 },
		{ "rbxassetid://73879578225092" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"VerticalScrollBarInset",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 2, 0, 1, 2, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"VerticalScrollBarPosition",
		"ScrollingFrame",
		{ testScrollingFrame1, testScrollingFrame2, testScrollingFrame3, testScrollingFrame4, testScrollingFrame5 },
		{ 0, 1, 1, 0, 1 }
	));
	
	uintptr_t testTextChannelWindow1 = Roblox::FindFirstChild(starterGui, "TextChannelWindow");
	uintptr_t testTextChannelWindow2 = Roblox::FindFirstChild(starterGui, "TextChannelWindow2");
	uintptr_t testTextChannelWindow3 = Roblox::FindFirstChild(starterGui, "TextChannelWindow3");
	uintptr_t testTextChannelWindow4 = Roblox::FindFirstChild(starterGui, "TextChannelWindow4");
	uintptr_t testTextChannelWindow5 = Roblox::FindFirstChild(starterGui, "TextChannelWindow5");
	uintptr_t testTextChannel1 = Roblox::FindFirstChild(starterGui, "TextChannel");


	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"Target",
		"TextChannelWindow",
		{ testTextChannelWindow1 },
		{ testTextChannel1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"UseDefaultFont",
		"TextChannelWindow",
		{ testTextChannelWindow1, testTextChannelWindow2, testTextChannelWindow3, testTextChannelWindow4, testTextChannelWindow5 },
		{ false, true, true, false, true },
		0x500
	));
	
	uintptr_t textChannelWindowFontOffset = 0x100;

    for (int i = 0; i < 0x1000; i++) {
        uintptr_t Font = Mem::Read<uintptr_t>(testTextChannelWindow1 + i);
		if (Mem::Read<uintptr_t>(Font + FontFamilyLengthOffset) == 42)
		{
			textChannelWindowFontOffset = i;
			break;
		}
    }
	
    Globals::offsets.add("FontFace", "TextChannelWindow", textChannelWindowFontOffset, "unsigned __int64");
	
	uintptr_t testTextChannel2 = Roblox::FindFirstChild(starterGui, "TextChannel2");
	uintptr_t testTextChannel3 = Roblox::FindFirstChild(starterGui, "TextChannel3");
	uintptr_t testTextChannel4 = Roblox::FindFirstChild(starterGui, "TextChannel4");

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AddPlayersOnJoin",
		"TextChannel",
		{ testTextChannel1, testTextChannel2, testTextChannel3, testTextChannel4 },
		{ true, false, true, true }
	));
	
	uintptr_t testVideoDisplay1 = Roblox::FindFirstChild(starterGui, "VideoDisplay");
	uintptr_t testVideoDisplay2 = Roblox::FindFirstChild(starterGui, "VideoDisplay2");
	uintptr_t testVideoDisplay3 = Roblox::FindFirstChild(starterGui, "VideoDisplay3");
	uintptr_t testVideoDisplay4 = Roblox::FindFirstChild(starterGui, "VideoDisplay4");
	uintptr_t testVideoDisplay5 = Roblox::FindFirstChild(starterGui, "VideoDisplay5");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ResampleMode",
		"VideoDisplay",
		{ testVideoDisplay1, testVideoDisplay2, testVideoDisplay3, testVideoDisplay4, testVideoDisplay5 },
		{ 0, 1, 0, 1, 1 },
		0x600
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ScaleType",
		"VideoDisplay",
		{ testVideoDisplay1, testVideoDisplay2, testVideoDisplay3, testVideoDisplay4, testVideoDisplay5 },
		{ 0, 1, 4, 3, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"TileSize",
		"VideoDisplay",
		{ testVideoDisplay5 },
		{ UDim2{ {1.32f, 4}, {8.32f, 1} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"VideoColor3",
		"VideoDisplay",
		{ testVideoDisplay1 },
		{ Color3( 0.286275f, 1.f, 0.858824f ) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"VideoRectOffset",
		"VideoDisplay",
		{ testVideoDisplay1 },
		{ Vector2(8.21f, 4.87f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"VideoRectSize",
		"VideoDisplay",
		{ testVideoDisplay1 },
		{ Vector2(2.49f, 7.32f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"VideoTransparency",
		"VideoDisplay",
		{ testVideoDisplay1 },
		{ 0.984f }
	));
	
	uintptr_t testVideoPlayer1 = Roblox::FindFirstChild(starterGui, "VideoPlayer");
	uintptr_t testVideoPlayer2 = Roblox::FindFirstChild(starterGui, "VideoPlayer2");
	uintptr_t testVideoPlayer3 = Roblox::FindFirstChild(starterGui, "VideoPlayer3");
	uintptr_t testVideoPlayer4 = Roblox::FindFirstChild(starterGui, "VideoPlayer4");
	uintptr_t testVideoPlayer5 = Roblox::FindFirstChild(starterGui, "VideoPlayer5");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"InternalVideoUsage",
		"VideoPlayer",
		{ testVideoPlayer1, testVideoPlayer2, testVideoPlayer3, testVideoPlayer4, testVideoPlayer5 },
		{ 0, 0, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Looping",
		"VideoPlayer",
		{ testVideoPlayer1, testVideoPlayer2, testVideoPlayer3, testVideoPlayer4, testVideoPlayer5 },
		{ true, false, true, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"MaximumResolution",
		"VideoPlayer",
		{ testVideoPlayer1, testVideoPlayer2, testVideoPlayer3, testVideoPlayer4, testVideoPlayer5 },
		{ 3, 3, 1, 2, 3 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"PlaybackSpeed",
		"VideoPlayer",
		{ testVideoPlayer1 },
		{ 0.764f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<double>(
		"TimePosition",
		"VideoPlayer",
		{ testVideoPlayer1 },
		{ 4.981 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Volume",
		"VideoPlayer",
		{ testVideoPlayer1 },
		{ 1.764f }
	));
	
	uintptr_t testVideoFrame1 = Roblox::FindFirstChild(starterGui, "VideoFrame");
	uintptr_t testVideoFrame2 = Roblox::FindFirstChild(starterGui, "VideoFrame2");
	uintptr_t testVideoFrame3 = Roblox::FindFirstChild(starterGui, "VideoFrame3");
	uintptr_t testVideoFrame4 = Roblox::FindFirstChild(starterGui, "VideoFrame4");
	uintptr_t testVideoFrame5 = Roblox::FindFirstChild(starterGui, "VideoFrame5");
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"InternalVideoUsage",
		"VideoFrame",
		{ testVideoFrame1, testVideoFrame2, testVideoFrame3, testVideoFrame4, testVideoFrame5 },
		{ 0, 0, 0, 3, 2 },
		0x400
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Looped",
		"VideoFrame",
		{ testVideoFrame1, testVideoFrame2, testVideoFrame3, testVideoFrame4, testVideoFrame5 },
		{ true, true, false, true, false },
		0x400
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"MaximumResolution",
		"VideoFrame",
		{ testVideoFrame1, testVideoFrame2, testVideoFrame3, testVideoFrame4, testVideoFrame5 },
		{ 3, 3, 3, 1, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Playing",
		"VideoFrame",
		{ testVideoFrame1, testVideoFrame2, testVideoFrame3, testVideoFrame4, testVideoFrame5 },
		{ false, true, true, false, true },
		0x400
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"RollOffMaxDistance",
		"VideoFrame",
		{ testVideoFrame1 },
		{ 4972.3f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"RollOffMinDistance",
		"VideoFrame",
		{ testVideoFrame1 },
		{ 98.82f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"RollOffMode",
		"VideoFrame",
		{ testVideoFrame1, testVideoFrame2, testVideoFrame3, testVideoFrame4, testVideoFrame5 },
		{ 0, 3, 2, 2, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<double>(
		"TimePosition",
		"VideoFrame",
		{ testVideoFrame1 },
		{ 4.981 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Video",
		"VideoFrame",
		{ testVideoFrame1 },
		{ "rbxassetid://5608321996" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Volume",
		"VideoFrame",
		{ testVideoFrame1 },
		{ 4.827f }
	));
	
	uintptr_t viewportFrame = Roblox::FindFirstChild(starterGui, "ViewportFrame");
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Ambient",
		"ViewportFrame",
		{ viewportFrame },
		{ Color3(0.513726f, 0.784314f, 0.662745f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<CFrame>(
		"CameraCFrame",
		"ViewportFrame",
		{ viewportFrame },
		{ CFrame(0.994909048f, -0.0861263871f, 0.0523279905f, 0.0871424749f, 0.996043026f, -0.0174524058f, -0.0506178103f, 0.0219235476f, 0.998477459f, 2.f, 4.f, 6.f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"CameraFieldOfView",
		"ViewportFrame",
		{ viewportFrame },
		{ 1.31657167f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"ImageColor3",
		"ViewportFrame",
		{ viewportFrame },
		{ Color3(0.431373f, 0.439216f, 0.996078f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ImageTransparency",
		"ViewportFrame",
		{ viewportFrame },
		{ 0.628f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"LightColor",
		"ViewportFrame",
		{ viewportFrame },
		{ Color3(0.25098f, 0.54902f, 0.262745f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector3>(
		"LightDirection",
		"ViewportFrame",
		{ viewportFrame },
		{ Vector3(4.8f, 2.f, -8.32f) }
	));
	
	uintptr_t textBox = Roblox::FindFirstChild(starterGui, "TextBox");
	uintptr_t uis = Roblox::FindFirstChild(Globals::dataModel, "UserInputService");

	bool found = false;
	for (int i = 0x200; i < 0x400; i++)
	{
		uintptr_t wis = Mem::Read<uintptr_t>(uis + i);
		for (int j = 0x20; j < 0x50; j++)
		{
			uintptr_t focused = Mem::Read<uintptr_t>(wis + j);
			if (focused == textBox)
			{
				Globals::offsets.add("WindowInputState", "UserInputService", i, "unsigned __int64");
				Globals::offsets.add("CurrentTextBox", "WindowInputState", j, "unsigned __int64");
				found = true;
				break;
			}
		}

		if (found) break;
	}

	uintptr_t currentText = Globals::offsets.get("CurrentTextBox").value;
	Globals::offsets.add("CapsLock", "WindowInputState", currentText - 0x8, "bool");
	
	uintptr_t testUiBlur1 = Roblox::FindFirstChild(starterGui, "UIBlur");
	uintptr_t testUiBlur2 = Roblox::FindFirstChild(starterGui, "UIBlur2");
	uintptr_t testUiBlur3 = Roblox::FindFirstChild(starterGui, "UIBlur3");
	uintptr_t testUiBlur4 = Roblox::FindFirstChild(starterGui, "UIBlur4");
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Color",
		"UIBlur",
		{ testUiBlur1 },
		{ Color3(98, 37, 204) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"UIBlur",
		{ testUiBlur1, testUiBlur2, testUiBlur3, testUiBlur4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"Strength",
		"UIBlur",
		{ testUiBlur1, testUiBlur2, testUiBlur3, testUiBlur4 },
		{ 2, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Transparency",
		"UIBlur",
		{ testUiBlur1 },
		{ 0.758f }
	));
	
	uintptr_t testUIAspectRatioConstraint1 = Roblox::FindFirstChild(starterGui, "UIAspectRatioConstraint");
	uintptr_t testUIAspectRatioConstraint2 = Roblox::FindFirstChild(starterGui, "UIAspectRatioConstraint2");
	uintptr_t testUIAspectRatioConstraint3 = Roblox::FindFirstChild(starterGui, "UIAspectRatioConstraint3");
	uintptr_t testUIAspectRatioConstraint4 = Roblox::FindFirstChild(starterGui, "UIAspectRatioConstraint4");
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"AspectRatio",
		"UIAspectRatioConstraint",
		{ testUIAspectRatioConstraint1 },
		{ 6.48f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"AspectType",
		"UIAspectRatioConstraint",
		{ testUIAspectRatioConstraint1, testUIAspectRatioConstraint2, testUIAspectRatioConstraint3, testUIAspectRatioConstraint4 },
		{ 1, 0, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"DominantAxis",
		"UIAspectRatioConstraint",
		{ testUIAspectRatioConstraint1, testUIAspectRatioConstraint2, testUIAspectRatioConstraint3, testUIAspectRatioConstraint4 },
		{ 1, 1, 1, 0 }
	));
	
	uintptr_t testUISizeConstraint = Roblox::FindFirstChild(starterGui, "UISizeConstraint");
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"MinSize",
		"UISizeConstraint",
		{ testUISizeConstraint },
		{ Vector2(4.8f, 8.11f) }
	));

	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"MaxSize",
		"UISizeConstraint",
		{ testUISizeConstraint },
		{ Vector2(132.f, 84.9f) }
	));
	
	uintptr_t testUITextSizeConstraint1 = Roblox::FindFirstChild(starterGui, "UITextSizeConstraint");
	uintptr_t testUITextSizeConstraint2 = Roblox::FindFirstChild(starterGui, "UITextSizeConstraint2");

	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"MinTextSize",
		"UITextSizeConstraint",
		{ testUITextSizeConstraint1, testUITextSizeConstraint2 },
		{ 4, 49 }
	));

	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"MaxTextSize",
		"UITextSizeConstraint",
		{ testUITextSizeConstraint1, testUITextSizeConstraint2 },
		{ 22, 87 }
	));
	
	uintptr_t testUICorner = Roblox::FindFirstChild(starterGui, "UICorner");
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"BottomLeftRadius",
		"UICorner",
		{ testUICorner },
		{ UDim(9.234f, 22) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"BottomRightRadius",
		"UICorner",
		{ testUICorner },
		{ UDim(10.234f, 23) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"TopLeftRadius",
		"UICorner",
		{ testUICorner },
		{ UDim(11.234f, 24) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"TopRightRadius",
		"UICorner",
		{ testUICorner },
		{ UDim(12.234f, 25) }
	));
	
	uintptr_t testUIDragDetector1 = Roblox::FindFirstChild(starterGui, "UIDragDetector");
	uintptr_t testUIDragDetector2 = Roblox::FindFirstChild(starterGui, "UIDragDetector2");
	uintptr_t testUIDragDetector3 = Roblox::FindFirstChild(starterGui, "UIDragDetector3");
	uintptr_t testUIDragDetector4 = Roblox::FindFirstChild(starterGui, "UIDragDetector4");
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"ActivatedCursorIcon",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ "rbxassetid://73879578225090" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"BoundingBehavior",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 2, 2, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"BoundingUI",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ testScreenGui2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"CursorIcon",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ "rbxassetid://73879578225091" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"DragAxis",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ Vector2(0.838f, 0.545825f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"DragRelativity",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 0, 1, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"DragRotation",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ 149.3f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"DragSpace",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 0, 1, 1, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"DragStyle",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 1, 2, 2, 3 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"DragUDim2",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ UDim2{ {0.982f, 8}, {0.43f, 2} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"MinDragAngle",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ 38.49f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"MaxDragAngle",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ 174.83f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"MinDragTranslation",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ UDim2{ {0.348f, 7}, {0.231f, 1} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"MaxDragTranslation",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ UDim2{ {0.993f, 24},{0.85f, 9} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<uintptr_t>(
		"ReferenceUIInstance",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ testFrame2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ResponseStyle",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 1, 3, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Selectable",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ true, true, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"SelectionModeDragSpeed",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ UDim2{ {10.74f, 758}, {4.87f, 489} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"SelectionModeRotateSpeed",
		"UIDragDetector",
		{ testUIDragDetector1 },
		{ 158.46f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"UIDragSpeedAxisMapping",
		"UIDragDetector",
		{ testUIDragDetector1, testUIDragDetector2, testUIDragDetector3, testUIDragDetector4 },
		{ 2, 2, 2, 1 }
	));
	
	uintptr_t testUIFlexItem1 = Roblox::FindFirstChild(starterGui, "UIFlexItem");
	uintptr_t testUIFlexItem2 = Roblox::FindFirstChild(starterGui, "UIFlexItem2");
	uintptr_t testUIFlexItem3 = Roblox::FindFirstChild(starterGui, "UIFlexItem3");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"FlexMode",
		"UIFlexItem",
		{ testUIFlexItem1, testUIFlexItem2, testUIFlexItem3 },
		{ 4, 2, 3 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"GrowRatio",
		"UIFlexItem",
		{ testUIFlexItem1 },
		{ 83.71f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ItemLineAlignment",
		"UIFlexItem",
		{ testUIFlexItem1, testUIFlexItem2, testUIFlexItem3 },
		{ 3, 1, 4 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"ShrinkRatio",
		"UIFlexItem",
		{ testUIFlexItem1 },
		{ 63.97f }
	));
	
	uintptr_t testUIGradient1 = Roblox::FindFirstChild(starterGui, "UIGradient");
	uintptr_t testUIGradient2 = Roblox::FindFirstChild(starterGui, "UIGradient2");
	uintptr_t testUIGradient3 = Roblox::FindFirstChild(starterGui, "UIGradient3");
	uintptr_t testUIGradient4 = Roblox::FindFirstChild(starterGui, "UIGradient4");
	
	uintptr_t colorKeypointsCountOffset = Helper::DoBasicScan(BasicScanConfig<uint32_t>(
		"Color",
		"UIGradient",
		{ testUIGradient1, testUIGradient2, testUIGradient3, testUIGradient4 },
		{ 3, 6, 4, 2}
	)).value;
	
	Globals::offsets.add("Color", "UIGradient", colorKeypointsCountOffset - 8, "unsigned __int64");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"UIGradient",
		{ testUIGradient1, testUIGradient2, testUIGradient3, testUIGradient4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"Offset",
		"UIGradient",
		{ testUIGradient1 },
		{ Vector2(8.92f, 5.34f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Rotation",
		"UIGradient",
		{ testUIGradient1 },
		{ 64.94f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Scale",
		"UIGradient",
		{ testUIGradient1 },
		{ 3.57f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"TileMode",
		"UIGradient",
		{ testUIGradient1, testUIGradient2, testUIGradient3, testUIGradient4 },
		{ 0, 2, 1, 1 }
	));
	
	uintptr_t transparencyKeypointsCountOffset = Helper::DoBasicScan(BasicScanConfig<uint32_t>(
		"Transparency",
		"UIGradient",
		{ testUIGradient1, testUIGradient2, testUIGradient3, testUIGradient4 },
		{ 2, 4, 5, 2 }
	)).value;
	
	Globals::offsets.add("Transparency", "UIGradient", transparencyKeypointsCountOffset - 8, "unsigned __int64");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"Type",
		"UIGradient",
		{ testUIGradient1, testUIGradient2, testUIGradient3, testUIGradient4 },
		{ 2, 3, 0, 1 }
	));
	
	uintptr_t testUIGridLayout1 = Roblox::FindFirstChild(starterGui, "UIGridLayout");
	uintptr_t testUIGridLayout2 = Roblox::FindFirstChild(starterGui, "UIGridLayout2");
	uintptr_t testUIGridLayout3 = Roblox::FindFirstChild(starterGui, "UIGridLayout3");
	uintptr_t testUIListLayout1 = Roblox::FindFirstChild(starterGui, "UIListLayout");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"FillDirection",
		"UIGridStyleLayout",
		{ testUIGridLayout1, testUIGridLayout2, testUIGridLayout3, testUIListLayout1 },
		{ 1, 0, 1, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"HorizontalAlignment",
		"UIGridStyleLayout",
		{ testUIGridLayout1, testUIGridLayout2, testUIGridLayout3, testUIListLayout1 },
		{ 2, 2, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"SortOrder",
		"UIGridStyleLayout",
		{ testUIGridLayout1, testUIGridLayout2, testUIGridLayout3, testUIListLayout1 },
		{ 2, 0, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"VerticalAlignment",
		"UIGridStyleLayout",
		{ testUIGridLayout1, testUIGridLayout2, testUIGridLayout3, testUIListLayout1 },
		{ 2, 0, 1, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"CellPadding",
		"UIGridLayout",
		{ testUIGridLayout1 },
		{ UDim2{ {2.45f, 10}, {4.39f, 2} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"CellSize",
		"UIGridLayout",
		{ testUIGridLayout1 },
		{ UDim2{ {0.487f, 63},{14.8f, 110} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"FillDirectionMaxCells",
		"UIGridLayout",
		{ testUIGridLayout1, testUIGridLayout2 },
		{ 482, 2  }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"StartCorner",
		"UIGridLayout",
		{ testUIGridLayout1, testUIGridLayout2, testUIGridLayout3 },
		{ 3, 2, 1 }
	));
	
	uintptr_t testUIListLayout2 = Roblox::FindFirstChild(starterGui, "UIListLayout2");
	uintptr_t testUIListLayout3 = Roblox::FindFirstChild(starterGui, "UIListLayout3");
	uintptr_t testUIListLayout4 = Roblox::FindFirstChild(starterGui, "UIListLayout4");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"HorizontalFlex",
		"UIListLayout",
		{ testUIListLayout1, testUIListLayout2, testUIListLayout3, testUIListLayout4 },
		{ 4, 4, 3, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ItemLineAlignment",
		"UIListLayout",
		{ testUIListLayout1, testUIListLayout2, testUIListLayout3, testUIListLayout4 },
		{ 3, 3, 4, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"Padding",
		"UIListLayout",
		{ testUIListLayout1 },
		{ UDim(3.87f, 27) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"VerticalFlex",
		"UIListLayout",
		{ testUIListLayout1, testUIListLayout2, testUIListLayout3, testUIListLayout4 },
		{ 3, 3, 2, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Wraps",
		"UIListLayout",
		{ testUIListLayout1, testUIListLayout2, testUIListLayout3, testUIListLayout4 },
		{ true, false, true, true }
	));
	
	uintptr_t testUIPageLayout1 = Roblox::FindFirstChild(starterGui, "UIPageLayout");
	uintptr_t testUIPageLayout2 = Roblox::FindFirstChild(starterGui, "UIPageLayout2");
	uintptr_t testUIPageLayout3 = Roblox::FindFirstChild(starterGui, "UIPageLayout3");
	uintptr_t testUIPageLayout4 = Roblox::FindFirstChild(starterGui, "UIPageLayout4");
	uintptr_t testUIPageLayout5 = Roblox::FindFirstChild(starterGui, "UIPageLayout5");

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Animated",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4, testUIPageLayout5 },
		{ false, true, true, true, false }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Circular",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4, testUIPageLayout5 },
		{ true, true, true, false, false }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"EasingDirection",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4 },
		{ 2, 2, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"EasingStyle",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4 },
		{ 8, 6, 5, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"GamepadInputEnabled",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4, testUIPageLayout5 },
		{ true, true, false, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"Padding",
		"UIPageLayout",
		{ testUIPageLayout1 },
		{ UDim(9.762f, 19) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ScrollWheelInputEnabled",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4, testUIPageLayout5 },
		{ true, false, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"TouchInputEnabled",
		"UIPageLayout",
		{ testUIPageLayout1, testUIPageLayout2, testUIPageLayout3, testUIPageLayout4, testUIPageLayout5 },
		{ false, false, true, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"TweenTime",
		"UIPageLayout",
		{ testUIPageLayout1 },
		{ 3.164f }
	));
	
	uintptr_t testUITableLayout1 = Roblox::FindFirstChild(starterGui, "UITableLayout");
	uintptr_t testUITableLayout2 = Roblox::FindFirstChild(starterGui, "UITableLayout2");
	uintptr_t testUITableLayout3 = Roblox::FindFirstChild(starterGui, "UITableLayout3");
	uintptr_t testUITableLayout4 = Roblox::FindFirstChild(starterGui, "UITableLayout4");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"FillEmptySpaceColumns",
		"UITableLayout",
		{ testUITableLayout1, testUITableLayout2, testUITableLayout3, testUITableLayout4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"FillEmptySpaceRows",
		"UITableLayout",
		{ testUITableLayout1, testUITableLayout2, testUITableLayout3, testUITableLayout4 },
		{ true, true, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"MajorAxis",
		"UITableLayout",
		{ testUITableLayout1, testUITableLayout2, testUITableLayout3, testUITableLayout4 },
		{ 1, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Padding",
		"UITableLayout",
		{ testUITableLayout1 },
		{ UDim2{ {10.42f, 150}, {18.32f, 12} } }
	));
	
	uintptr_t testUIPadding = Roblox::FindFirstChild(starterGui, "UIPadding");
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"PaddingBottom",
		"UIPadding",
		{ testUIPadding },
		{ UDim(8.482f, 18) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"PaddingLeft",
		"UIPadding",
		{ testUIPadding },
		{ UDim(9.482f, 19) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"PaddingRight",
		"UIPadding",
		{ testUIPadding },
		{ UDim(10.482f, 20) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"PaddingTop",
		"UIPadding",
		{ testUIPadding },
		{ UDim(11.482f, 21) }
	));
	
	uintptr_t testUIScale = Roblox::FindFirstChild(starterGui, "UIScale");
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Scale",
		"UIScale",
		{ testUIScale },
		{ 7.73f }
	));
	
	uintptr_t testUIShadow1 = Roblox::FindFirstChild(starterGui, "UIShadow");
	uintptr_t testUIShadow2 = Roblox::FindFirstChild(starterGui, "UIShadow2");
	uintptr_t testUIShadow3 = Roblox::FindFirstChild(starterGui, "UIShadow3");
	uintptr_t testUIShadow4 = Roblox::FindFirstChild(starterGui, "UIShadow4");
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"BlurRadius",
		"UIShadow",
		{ testUIShadow1 },
		{ UDim(36.457f, 30) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Color",
		"UIShadow",
		{ testUIShadow1 },
		{ Color3(64, 111, 19) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"UIShadow",
		{ testUIShadow1, testUIShadow2, testUIShadow3, testUIShadow4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Inset",
		"UIShadow",
		{ testUIShadow1, testUIShadow2, testUIShadow3, testUIShadow4 },
		{ true, true, false, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"Mode",
		"UIShadow",
		{ testUIShadow1, testUIShadow2, testUIShadow3, testUIShadow4 },
		{ 1, 0, 0, 1 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Offset",
		"UIShadow",
		{ testUIShadow1 },
		{ UDim2{ {3.37f, 4}, {9.54f, 15} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"ShowBehindParent",
		"UIShadow",
		{ testUIShadow1, testUIShadow2, testUIShadow3, testUIShadow4 },
		{ true, true, true, false }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim2>(
		"Spread",
		"UIShadow",
		{ testUIShadow1 },
		{ UDim2{ {0.562f, 7}, {4.567f, 2} } }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Transparency",
		"UIShadow",
		{ testUIShadow1 },
		{ 0.147f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ZIndex",
		"UIShadow",
		{ testUIShadow1, testUIShadow2 },
		{ 438, -1 }
	));
	
	uintptr_t testUIStroke1 = Roblox::FindFirstChild(starterGui, "UIStroke");
	uintptr_t testUIStroke2 = Roblox::FindFirstChild(starterGui, "UIStroke2");
	uintptr_t testUIStroke3 = Roblox::FindFirstChild(starterGui, "UIStroke3");
	uintptr_t testUIStroke4 = Roblox::FindFirstChild(starterGui, "UIStroke4");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ApplyStrokeMode",
		"UIStroke",
		{ testUIStroke1, testUIStroke2, testUIStroke3, testUIStroke4 },
		{ 1, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<UDim>(
		"BorderOffset",
		"UIStroke",
		{ testUIStroke1 },
		{ UDim(0.781f, 11) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"BorderStrokePosition",
		"UIStroke",
		{ testUIStroke1, testUIStroke2, testUIStroke3, testUIStroke4 },
		{ 2, 2, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Color",
		"UIStroke",
		{ testUIStroke1 },
		{ Color3(51, 175, 200) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Enabled",
		"UIStroke",
		{ testUIStroke1, testUIStroke2, testUIStroke3, testUIStroke4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"LineJoinMode",
		"UIStroke",
		{ testUIStroke1, testUIStroke2, testUIStroke3, testUIStroke4 },
		{ 0, 1, 2, 2 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"StrokeSizingMode",
		"UIStroke",
		{ testUIStroke1, testUIStroke2, testUIStroke3, testUIStroke4 },
		{ 0, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Thickness",
		"UIStroke",
		{ testUIStroke1 },
		{ 12.82f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Transparency",
		"UIStroke",
		{ testUIStroke1 },
		{ 0.544f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ZIndex",
		"UIStroke",
		{ testUIStroke1, testUIStroke2 },
		{ 282, 7 }
	));
	
	uintptr_t replicatedStorage = Roblox::FindFirstChild(Globals::dataModel, "ReplicatedStorage");
	uintptr_t message = Roblox::FindFirstChild(replicatedStorage, "Message");
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Text",
		"Message",
		{ message },
		{ "MessageText" }
	));
}
