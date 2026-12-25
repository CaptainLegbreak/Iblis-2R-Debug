// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197A8C0;
struct Object_14197A8C0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void* sub_0000000141982570(void*, void*);   // 0x0000000141982570
void* sub_0000000141985260(void*);   // 0x0000000141985260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197A8C0
int sub_000000014197A8C0(void* pArg1)
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 533, (char const*)"UserStatus::GetUserIndex");
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000141985260(g_000000014AF2F360); ++nLocal1)
    {
        if (((Object_14197A8C0*)sub_0000000141982570(g_000000014AF2F360, (void*)(long long)nLocal1))->p90 == pArg1)
            return nLocal1;
    }
    return -1;
}
