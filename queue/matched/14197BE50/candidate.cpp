// Logs "Sessions::ShowSessionSummary" on the "PlatformServices" channel (level 1) with its source position. Written from the disassembly.

void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x000000014197BE50
void sub_000000014197BE50()
{
    sub_00000001437D6450_Log("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 1088, "Sessions::ShowSessionSummary");
}
