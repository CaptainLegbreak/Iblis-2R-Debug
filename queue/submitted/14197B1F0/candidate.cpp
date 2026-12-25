// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197B1F0;
struct Object_14197B1F0_1;
struct Object_14197B1F0_2;
struct Object_14197B1F0_3;
struct Object_14197B1F0_4;
struct Object_14197B1F0_5;
struct Object_14197B1F0_6;
struct Object_141984E10_1;
struct Object_14197B1F0_6
{
    char _unk0x00[0x258];
};
struct Object_14197B1F0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14197B1F0_4
{
    void* _unk0x00[4];
};
struct Object_14197B1F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14197B1F0_2
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_14197B1F0_1
{
    void* _unk0x00[3];
};
struct Object_14197B1F0
{
    void* _unk0x00[3];
};

extern char g_000000014ADE5AE0[];   // 0x000000014ADE5AE0
extern char g_000000014AF0AA80[];   // 0x000000014AF0AA80
bool sub_000000014055F040(void*);   // 0x000000014055F040
bool sub_000000014197E6A0(void*, void*);   // 0x000000014197E6A0
bool sub_000000014197E700(void*, void*);   // 0x000000014197E700
void sub_000000014197F0A0(void*);   // 0x000000014197F0A0
void* sub_0000000141980520(void*);   // 0x0000000141980520
void* sub_0000000141980540(void*);   // 0x0000000141980540
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829D0(void*);   // 0x00000001419829D0
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void sub_00000001419830C0(void*, void*);   // 0x00000001419830C0
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984BA0(void*);   // 0x0000000141984BA0
void sub_0000000141984BC0(void*);   // 0x0000000141984BC0
void sub_0000000141984C20(void*);   // 0x0000000141984C20
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
void* sub_0000000141984E10(Object_141984E10_1*);   // 0x0000000141984E10
void sub_0000000141984EB0(void*, void*);   // 0x0000000141984EB0
void* sub_0000000141A069D0();   // 0x0000000141A069D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014197B1F0
void* sub_000000014197B1F0()
{
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 861, (char const*)"Friends::GetAllFriends");
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000141A069D0();
    Object_14197B1F0 tLocal3;
    sub_0000000141984AA0(pLocal2, &tLocal3);
    Object_14197B1F0_1 tLocal4;
    sub_0000000141984DA0(pLocal2, &tLocal4);
    Object_14197B1F0_2 tLocal5;
    for (; sub_0000000141982520(&tLocal3, &tLocal4); sub_00000001419829F0(&tLocal3))
    {
        void* pLocal6 = sub_00000001419829D0(&tLocal3);
        tLocal5.p18 = sub_0000000141980540(pLocal6);
        Object_14197B1F0_3* pLocal7 = (Object_14197B1F0_3*)sub_0000000141980520(pLocal6);
        if (sub_000000014197E700(&pLocal7->n00, nullptr) && sub_000000014055F040(&pLocal7->n00))
        {
            nLocal1 = 1;
            break;
        }
    }
    if (nLocal1)
    {
        sub_0000000141984BC0(g_000000014AF0AA80);
        sub_0000000141984C20(g_000000014ADE5AE0);
        void* pLocal8 = sub_0000000141A069D0();
        sub_0000000141984AA0(pLocal8, &tLocal5);
        Object_14197B1F0_4 tLocal9;
        sub_0000000141984DA0(pLocal8, &tLocal9);
        for (; sub_0000000141982520(&tLocal5, &tLocal9); sub_00000001419829F0(&tLocal5))
        {
            void* pLocal10 = sub_00000001419829D0(&tLocal5);
            tLocal5.p20 = sub_0000000141980540(pLocal10);
            Object_14197B1F0_5* pLocal11 = (Object_14197B1F0_5*)sub_0000000141980520(pLocal10);
            if (sub_000000014197E6A0(&pLocal11->n28, nullptr))
            {
                void* pLocal12 = &pLocal11->n28;
                sub_00000001419830C0(pLocal12, g_000000014ADE5AE0);
            }
        }
        sub_000000014197F0A0(g_000000014ADE5AE0);
        Object_141984E10_1* pLocal13 = (Object_141984E10_1*)g_000000014ADE5AE0;
        Object_14197B1F0_6* pLocal14 = (Object_14197B1F0_6*)sub_0000000141984BA0(pLocal13);
        for (Object_14197B1F0_6* pLocal15 = (Object_14197B1F0_6*)sub_0000000141984E10(pLocal13); pLocal14 != pLocal15; ++pLocal14)
        {
            Object_14197B1F0_6* pLocal16 = pLocal14;
            Object_14197B1F0_6* pLocal17 = pLocal16;
            sub_0000000141984EB0(g_000000014AF0AA80, &pLocal17);
        }
    }
    return g_000000014AF0AA80;
}
