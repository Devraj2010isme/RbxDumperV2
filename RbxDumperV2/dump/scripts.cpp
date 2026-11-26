#include "../globals.h"

uintptr_t expectedBytecodeSize = 90;

void Dump::Scripts() {
	uintptr_t workspace = Roblox::FindFirstChild(Globals::dataModel, "Workspace");
	uintptr_t localScript = Roblox::FindFirstChild(workspace, "LocalScript");

	uintptr_t bytecodeSize = 0x28;
	uintptr_t bytecodePointer = 0x18;

	string lsGuid = "{704E7537-4EFC-4E9E-BB5A-60CDCA238EAD}";
	string lsHash = "d41d8cd98f00b204e9800998ecf8427e";

	Helper::DoBasicScan(BasicScanConfig<string>(
		"GUID",
		"LocalScript",
		{ localScript },
		{ lsGuid }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"Hash",
		"LocalScript",
		{ localScript },
		{ lsHash }
	));

	uintptr_t localScriptBytecodeOffset = 0;
	for (int i = 0x100; i < 0x1000; i++) {
		try {
			uintptr_t embedded = Mem::Read<uintptr_t>(localScript + i);
			uintptr_t size = Mem::Read<uintptr_t>(embedded + bytecodeSize);

			if (size == expectedBytecodeSize || size == expectedBytecodeSize + 1)
			{
				localScriptBytecodeOffset = i;
				break;
			}
		}
		catch (const exception&) {}
	}

	Globals::offsets.add("ByteCode", "LocalScript", localScriptBytecodeOffset, "unsigned __int64");

	Globals::offsets.add("Size", "ByteCode", bytecodeSize, "unsigned __int64");
	Globals::offsets.add("Pointer", "ByteCode", bytecodePointer, "unsigned __int64");

	uintptr_t moduleScript = Roblox::FindFirstChild(workspace, "ModuleScript");
	string msGuid = "{4330BBB6-38D5-43C8-B302-C2DC97068AF6}";

	Helper::DoBasicScan(BasicScanConfig<string>(
		"GUID",
		"ModuleScript",
		{ moduleScript },
		{ msGuid }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"Hash",
		"ModuleScript",
		{ moduleScript },
		{ lsHash }
	));

	uintptr_t moduleScriptBytecodeOffset = 0;
	for (int i = 0x100; i < 0x1000; i++) {
		try {
			uintptr_t embedded = Mem::Read<uintptr_t>(moduleScript + i);
			uintptr_t size = Mem::Read<uintptr_t>(embedded + bytecodeSize);

			if (size == expectedBytecodeSize || size == expectedBytecodeSize + 1)
			{
				moduleScriptBytecodeOffset = i;
				break;
			}
		}
		catch (const exception&) {}
	}
	Globals::offsets.add("ByteCode", "ModuleScript", moduleScriptBytecodeOffset, "unsigned __int64");

	uintptr_t script = Roblox::FindFirstChild(workspace, "Script");
	string scriptGuid = "{7C692C7B-5ABE-400F-AA26-035C6BC2A36A}";

	Helper::DoBasicScan(BasicScanConfig<string>(
		"GUID",
		"Script",
		{ script },
		{ scriptGuid }
	));

	Helper::DoBasicScan(BasicScanConfig<string>(
		"Hash",
		"Script",
		{ script },
		{ lsHash }
	));
	
	uintptr_t script2 = Roblox::FindFirstChild(workspace, "Script2");
	uintptr_t script3 = Roblox::FindFirstChild(workspace, "Script3");
	
	Helper::DoBasicScan(BasicScanConfig<bool>(
		"Disabled",
		"BaseScript",
		{ localScript, script, script2, script3 },
		{ false, false, true, true }
	));
	
	Helper::DoBasicScan(BasicScanConfig<int>(
		"RunContext",
		"BaseScript",
		{ localScript, script, script2, script3 },
		{ 0, 2, 1, 3 }
	));

	uintptr_t scriptBytecodeOffset = 0;
	for (int i = 0x100; i < 0x1000; i++) {
		try {
			uintptr_t embedded = Mem::Read<uintptr_t>(script + i);
			uintptr_t size = Mem::Read<uintptr_t>(embedded + bytecodeSize);

			if (size == expectedBytecodeSize || size == expectedBytecodeSize + 1)
			{
				scriptBytecodeOffset = i;
				break;
			}
		}
		catch (const exception&) {}
	}
	Globals::offsets.add("ByteCode", "Script", scriptBytecodeOffset, "unsigned __int64");
}
