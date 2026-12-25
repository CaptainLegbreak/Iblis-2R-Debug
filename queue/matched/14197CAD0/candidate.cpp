// Logs "Friends::InitializePlatform" on the "PlatformServices" channel (level 1) and returns true: a platform service this build does not
// implement. Written from the disassembly.

void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x000000014197CAD0
bool sub_000000014197CAD0()
{
    sub_00000001437D6450_Log("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 946, "Friends::InitializePlatform");
    return true;
}
