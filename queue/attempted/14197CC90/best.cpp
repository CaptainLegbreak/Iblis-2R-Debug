// Logs "Utility::InitializePlatform" on the "PlatformServices" channel (level 1) and returns true: a platform service this build does not
// implement. Written from the disassembly.

void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x000000014197CC90
bool sub_000000014197CC90()
{
    sub_00000001437D6450_Log("PlatformServices", 1, "Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 1122, "Utility::InitializePlatform");
    return true;
}
