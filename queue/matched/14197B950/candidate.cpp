// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014600808A[];   // 0x000000014600808A
void sub_0000000141981E40(void*, void*);   // 0x0000000141981E40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197B950
bool sub_000000014197B950(void* pArg1, void* pArg2)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 0x428, "Sessions::IsMemberOfSession");
    sub_0000000141981E40(pArg2, g_000000014600808A);
    return false;
}
