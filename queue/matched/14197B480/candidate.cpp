// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197B480;
struct Object_14197B480_1;
struct Object_14197B480_2;
struct Object_14197B480_3;
struct Object_141984E10_1;
struct Object_14197B480_3
{
    char _unk0x00[0x258];
};
struct Object_14197B480_2
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_14197B480_1
{
    void* _unk0x00[3];
};
struct Object_14197B480
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};

extern char g_000000014ADE5A20[];   // 0x000000014ADE5A20
extern char g_000000014AF0E920[];   // 0x000000014AF0E920
bool sub_000000014197E670(void*, void*);   // 0x000000014197E670
void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void sub_0000000141983010(void*, void*);   // 0x0000000141983010
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984BA0(void*);   // 0x0000000141984BA0
void sub_0000000141984BC0(void*);   // 0x0000000141984BC0
void sub_0000000141984C20(void*);   // 0x0000000141984C20
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
void* sub_0000000141984E10(Object_141984E10_1*);   // 0x0000000141984E10
void sub_0000000141984EB0(void*, void*);   // 0x0000000141984EB0
void* sub_0000000141A069D0();   // 0x0000000141A069D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197B480
void* sub_000000014197B480()
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 896, (char const*)"Friends::GetRecentPlayers");
    sub_0000000141984BC0(g_000000014ADE5A20);
    sub_0000000141984C20(g_000000014AF0E920);
    void* pLocal1 = sub_0000000141A069D0();
    Object_14197B480 tLocal2;
    sub_0000000141984AA0(pLocal1, &tLocal2);
    Object_14197B480_1 tLocal3;
    sub_0000000141984DA0(pLocal1, &tLocal3);
    for (; sub_0000000141982520(&tLocal2, &tLocal3); sub_00000001419829F0(&tLocal2))
    {
        void* pLocal4 = sub_00000001419829D0(&tLocal2);
        tLocal2.p18 = sub_0000000141980540(pLocal4);
        Object_14197B480_2* pLocal5 = (Object_14197B480_2*)sub_0000000141980520(pLocal4);
        if (sub_000000014197E670(&pLocal5->n50, nullptr))
        {
            void* pLocal6 = &pLocal5->n50;
            sub_0000000141983010(pLocal6, g_000000014AF0E920);
        }
    }
    Object_141984E10_1* pLocal7 = (Object_141984E10_1*)g_000000014AF0E920;
    Object_14197B480_3* pLocal8 = (Object_14197B480_3*)sub_0000000141984BA0(pLocal7);
    for (Object_14197B480_3* pLocal9 = (Object_14197B480_3*)sub_0000000141984E10(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_14197B480_3* pLocal10 = pLocal8;
        Object_14197B480_3* pLocal11 = pLocal10;
        sub_0000000141984EB0(g_000000014ADE5A20, &pLocal11);
    }
    return g_000000014ADE5A20;
}
