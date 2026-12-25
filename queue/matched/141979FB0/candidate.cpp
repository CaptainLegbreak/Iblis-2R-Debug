// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141979FB0
void sub_0000000141979FB0(unsigned char nArg1, void* pArg2)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 386, "SetPlatformScreenCaptureEnabled");
    if (sub_000000014067AF40(pArg2))
    {
        sub_000000014038C0B0(pArg2);
    }
}
