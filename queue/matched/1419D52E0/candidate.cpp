// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_1419D52E0;
struct Object_1419D52E0_1;
struct Object_1419D52E0_2;
struct Object_1419D52E0_3;
struct Object_1419D52E0_4;
struct Object_1419D52E0_5;
struct Object_1419D52E0_6;
struct Object_1419D52E0_7;
struct sub_000000014033A950_Object;
struct Object_1419D52E0_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1419D52E0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D52E0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D52E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D52E0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D52E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1419D52E0_1
{
    void* _unk0x00[2];
};
struct Object_1419D52E0
{
    char _unk0x00[0x10];
};
struct Object_14035E5A0
{
    char _unk0x00[0x10];
};

extern void* g_0000000149A42640;   // 0x0000000149A42640
extern void* g_0000000149A42648;   // 0x0000000149A42648
extern void* g_0000000149A42650;   // 0x0000000149A42650
extern void* g_0000000149A42658;   // 0x0000000149A42658
extern char g_000000014AF75380[];   // 0x000000014AF75380
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
int sub_00000001405337A0(void*);   // 0x00000001405337A0
void* sub_0000000140A20100(void*);   // 0x0000000140A20100
void* sub_0000000140F48FA0(void*);   // 0x0000000140F48FA0
void* sub_0000000140F48FD0(void*);   // 0x0000000140F48FD0
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_0000000141984A20(void*, void*);   // 0x0000000141984A20
bool sub_00000001419D52D0();   // 0x00000001419D52D0
void* sub_00000001419D5BC0();   // 0x00000001419D5BC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419D52E0
unsigned char sub_00000001419D52E0(void* pArg1)
{
    if (!sub_000000014197C4A0())
        return 0;
    if (!sub_00000001419D52D0())
        return 0;
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF75380);
    void* pLocal2 = sub_00000001419D5BC0();
    void* pLocal3 = g_0000000149A42640;
    if (!sub_0000000140479BF0(pLocal2, pLocal3))
    {
        Object_1419D52E0 tLocal4;
        sub_00000001403D3440(&tLocal4, 4);
        void* pLocal5 = sub_00000001403DBAB0(sub_00000001419D5BC0());
        void* pLocal6 = sub_00000001419D5BC0();
        Object_1419D52E0_1 tLocal7;
        Object_1419D52E0_1* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000140350EC0(pLocal8, g_0000000149A42640);
        sub_00000001403D9910(pLocal6, pLocal9, &tLocal4, pLocal5);
        LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 106, (char const*)"Dropping Read Achievements request achievements key is not present!");
        unsigned char nLocal10 = 0;
        sub_0000000140355DA0(&tLocal4);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return nLocal10;
    }
    void* pLocal11 = sub_00000001419D5BC0();
    void* pLocal12 = g_0000000149A42640;
    void* pLocal13;
    sub_000000014035CE50(pLocal11, &pLocal13, pLocal12);
    if (!sub_00000001403DC950((Object_1403DC950*)(&((Object_1419D52E0_2*)sub_00000001403574D0(&pLocal13))->n10)))
    {
        LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 113, (char const*)"Dropping Read Achievements request achievements value is not an array");
        unsigned char nLocal14 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return nLocal14;
    }
    void* pLocal15 = &((Object_1419D52E0_3*)sub_00000001403574D0(&pLocal13))->n10;
    void* pLocal16;
    sub_000000014044D900(pLocal15, &pLocal16);
    for (Object_14035E5A0* pLocal17 = (Object_14035E5A0*)sub_0000000140F48FA0(&pLocal16); (void*)pLocal17 != (void*)sub_0000000140F48FD0(&pLocal16); ++pLocal17)
    {
        Object_14035E5A0* pLocal18 = pLocal17;
        if (!sub_000000014035E5A0(pLocal18))
        {
            LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 123, (char const*)"Member in the achievements array is a non object");
            continue;
        }
        unsigned char nLocal19 = sub_0000000140479BF0(pLocal18, g_0000000149A42648) && sub_0000000140479BF0(pLocal18, g_0000000149A42650) && sub_0000000140479BF0(pLocal18, g_0000000149A42658) ? true : false;
        if (!nLocal19)
        {
            LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 132, (char const*)"Member in the achievements array contains is missing one or more required keys");
            continue;
        }
        void* pLocal20;
        unsigned char nLocal21 = sub_00000001405337A0(&((Object_1419D52E0_4*)sub_00000001403574B0(FindMember(pLocal18, &pLocal20, g_0000000149A42648)))->n10);
        unsigned char nLocal22 = (unsigned long long)(unsigned int)nLocal21 < 44 ? true : false;
        if (!nLocal22)
        {
            LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 140, (char const*)"Member in the achievements array contains an invalid id: %d", nLocal21);
            continue;
        }
        void* pLocal23;
        void* pLocal24 = sub_0000000140A20100(&((Object_1419D52E0_5*)sub_00000001403574B0(FindMember(pLocal18, &pLocal23, g_0000000149A42650)))->n10);
        void* pLocal25;
        void* pLocal26 = sub_0000000140A20100(&((Object_1419D52E0_6*)sub_00000001403574B0(FindMember(pLocal18, &pLocal25, g_0000000149A42658)))->n10);
        Object_1419D52E0_7* pLocal27 = (Object_1419D52E0_7*)sub_0000000141984A20(pArg1, (void*)(unsigned long long)(unsigned int)nLocal21);
        pLocal27->p08 = pLocal24;
        if (pLocal26)
            pLocal27->p10 = pLocal26;
        else
            LogWrite((char const*)"FAchievementTracker", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\AchievementTracker.cpp", 155, (char const*)"Throwing out unexpected target value of 0 for id: %d", nLocal21);
    }
    unsigned char nLocal28 = 1;
    sub_0000000140444B00(&pLocal16);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal28;
}
