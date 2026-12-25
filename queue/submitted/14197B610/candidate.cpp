// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197B610;
struct Object_14197B610_1;
struct Object_14197B610_2;
struct Object_14197B610_3;
struct Object_141984E10_1;
struct Object_14197B610_3
{
    char _unk0x00[0x258];
};
struct Object_14197B610_2
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_14197B610_1
{
    void* _unk0x00[3];
};
struct Object_14197B610
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};

extern char g_000000014AF11820[];   // 0x000000014AF11820
extern char g_000000014AF11E80[];   // 0x000000014AF11E80
bool sub_000000014197E6D0(void*, void*);   // 0x000000014197E6D0
void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void sub_0000000141983170(void*, void*);   // 0x0000000141983170
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984BA0(void*);   // 0x0000000141984BA0
void sub_0000000141984BC0(void*);   // 0x0000000141984BC0
void sub_0000000141984C20(void*);   // 0x0000000141984C20
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
void* sub_0000000141984E10(Object_141984E10_1*);   // 0x0000000141984E10
void sub_0000000141984EB0(void*, void*);   // 0x0000000141984EB0
void* sub_0000000141A069D0();   // 0x0000000141A069D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197B610
void* sub_000000014197B610()
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 915, (char const*)"Friends::GetBlockedPlayers");
    sub_0000000141984BC0(g_000000014AF11820);
    sub_0000000141984C20(g_000000014AF11E80);
    void* pLocal1 = sub_0000000141A069D0();
    Object_14197B610 tLocal2;
    sub_0000000141984AA0(pLocal1, &tLocal2);
    Object_14197B610_1 tLocal3;
    sub_0000000141984DA0(pLocal1, &tLocal3);
    for (; sub_0000000141982520(&tLocal2, &tLocal3); sub_00000001419829F0(&tLocal2))
    {
        void* pLocal4 = sub_00000001419829D0(&tLocal2);
        tLocal2.p18 = sub_0000000141980540(pLocal4);
        Object_14197B610_2* pLocal5 = (Object_14197B610_2*)sub_0000000141980520(pLocal4);
        if (sub_000000014197E6D0(&pLocal5->n78, nullptr))
        {
            void* pLocal6 = &pLocal5->n78;
            sub_0000000141983170(pLocal6, g_000000014AF11E80);
        }
    }
    Object_141984E10_1* pLocal7 = (Object_141984E10_1*)g_000000014AF11E80;
    Object_14197B610_3* pLocal8 = (Object_14197B610_3*)sub_0000000141984BA0(pLocal7);
    for (Object_14197B610_3* pLocal9 = (Object_14197B610_3*)sub_0000000141984E10(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_14197B610_3* pLocal10 = pLocal8;
        Object_14197B610_3* pLocal11 = pLocal10;
        sub_0000000141984EB0(g_000000014AF11820, &pLocal11);
    }
    return g_000000014AF11820;
}
