// Logs "SuspendComplete" on the "PlatformServices" channel (level 1) with its source position. Written from the disassembly.

void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x000000014197A700
void sub_000000014197A700()
{
    sub_00000001437D6450_Log("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 426, "SuspendComplete");
}
