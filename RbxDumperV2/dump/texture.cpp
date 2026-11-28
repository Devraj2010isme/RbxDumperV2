#include "../globals.h"
void Dump::Texture() {
	
	uintptr_t workspace = Roblox::FindFirstChild(Globals::dataModel, "Workspace");
	uintptr_t surfaceAppearance = Roblox::FindFirstChild(workspace, "SurfaceAppearance");
	uintptr_t surfaceAppearance2 = Roblox::FindFirstChild(workspace, "SurfaceAppearance2");
	uintptr_t surfaceAppearance3 = Roblox::FindFirstChild(workspace, "SurfaceAppearance3");
	uintptr_t surfaceAppearance4 = Roblox::FindFirstChild(workspace, "SurfaceAppearance4");

	Helper::DoBasicScan(BasicScanConfig<int>(
		"AlphaMode",
		"SurfaceAppearance",
		{ surfaceAppearance, surfaceAppearance2, surfaceAppearance3 },
		{ 0, 2, 1 }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Color",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ Color3(45, 172, 102) }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"ColorMap",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225090" }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"EmissiveMaskContent",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225091" }
	));

	Helper::DoBasicScan(BasicScanConfig<float>(
		"EmissiveStrength",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ 3.532f }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"EmissiveTint",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ Color3(18, 100, 231) }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"MetalnessMap",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225092" }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"NormalMap",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225093" }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"RoughnessMap",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225094" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"TexturePack",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ "rbxassetid://73879578225095" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ResampleMode",
		"SurfaceAppearance",
		{ surfaceAppearance, surfaceAppearance2, surfaceAppearance3, surfaceAppearance4 },
		{ 1, 1, 1, 0 }
	));

	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"SurfaceSlot",
		"SurfaceAppearance",
		{ surfaceAppearance },
		{ 1893 }
	));
	
	uintptr_t decal1 = Roblox::FindFirstChild(workspace, "Decal");
	uintptr_t decal2 = Roblox::FindFirstChild(workspace, "Decal2");
	uintptr_t decal3 = Roblox::FindFirstChild(workspace, "Decal3");
	uintptr_t decal4 = Roblox::FindFirstChild(workspace, "Decal4");
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"Face",
		"FaceInstance",
		{ decal1, decal2, decal3, decal4 },
		{ 5, 3, 2, 1 }
	));

	Helper::DoBasicScan(BasicScanConfig<bool>(
		"AutoLocalize",
		"Decal",
		{ decal1, decal2, decal3, decal4 },
		{ true, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"Color3",
		"Decal",
		{ decal1 },
		{ Color3(70, 229, 152) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"Texture",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225090" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"EmissiveMaskContent",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225091" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"EmissiveStrength",
		"Decal",
		{ decal1 },
		{ 9.827f }
	));

	Helper::DoBasicScan(BasicScanConfig<Color3>(
		"EmissiveTint",
		"Decal",
		{ decal1 },
		{ Color3(49, 77, 188) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"LocalTransparencyModifier",
		"Decal",
		{ decal1 },
		{ 0.329f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"MetalnessMap",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225092" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"NormalMap",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225093" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int32_t>(
		"ResampleMode",
		"Decal",
		{ decal1, decal2, decal3, decal4 },
		{ 1, 1, 1, 0 }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Rotation",
		"Decal",
		{ decal1 },
		{ 134.2f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"RoughnessMap",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225094" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"TexturePack",
		"Decal",
		{ decal1 },
		{ "rbxassetid://73879578225095" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<string>(
		"TexturePackMetadata",
		"Decal",
		{ decal1 },
		{ "TexturePackMetadata_Value" }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"Transparency",
		"Decal",
		{ decal1 },
		{ 0.157f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"UVOffset",
		"Decal",
		{ decal1 },
		{ Vector2(12.f, 5.2f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<Vector2>(
		"UVScale",
		"Decal",
		{ decal1 },
		{ Vector2(2.24f, 0.873f) }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"ZIndex",
		"Decal",
		{ decal1 },
		{ 4387 }
	));
	
	uintptr_t texture = Roblox::FindFirstChild(workspace, "Texture");

	Helper::DoBasicScan(BasicScanConfig<float>(
		"OffsetStudsU",
		"Texture",
		{ texture },
		{ 27.81f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"OffsetStudsV",
		"Texture",
		{ texture },
		{ -9.87f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"StudsPerTileU",
		"Texture",
		{ texture },
		{ 3.54f }
	));
	
	Helper::DoBasicScan(BasicScanConfig<float>(
		"StudsPerTileV",
		"Texture",
		{ texture },
		{ 1.924f }
	));
}