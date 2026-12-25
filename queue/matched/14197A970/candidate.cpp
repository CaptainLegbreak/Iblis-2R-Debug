// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14197A970;
struct Object_14197A970
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};

extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void* sub_0000000141982570(void*, void*);   // 0x0000000141982570
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197A970
void* sub_000000014197A970(int nArg1)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 547, "UserStatus::GetUserId");
    return ((Object_14197A970*)sub_0000000141982570(g_000000014AF2F360, (void*)(long long)nArg1))->p90;
}
