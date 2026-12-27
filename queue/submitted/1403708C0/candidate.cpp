// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct Object_14033A3B0;
struct Object_140390C10;
struct Object_14090D430;
struct Object_14090DC40_1;
struct D2DrlgStrc;
struct ROOM;
struct UNIT;
struct Object_1403708C0;
struct Object_1403708C0_1;
struct Object_1403708C0_2;
struct Object_1403708C0_3;
struct Object_1403708C0_4;
struct Object_1403708C0_5;
struct Object_1403708C0_6;
struct Object_1403708C0_7;
struct Object_1403708C0
{
    void* _unk0x00[2];
};
struct Object_1403708C0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
    float f18;                          // 0x18
};
struct Object_1403708C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1403708C0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1403708C0_4
{
    int n00;                            // 0x00
};
struct Object_1403708C0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1403708C0_6
{
    int n00;                            // 0x00
};
struct Object_1403708C0_7
{
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000145BCF130[];   // 0x0000000145BCF130
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int gfGameRunning;   // 0x0000000149D2BB08
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_00000001403690C0();   // 0x00000001403690C0
float sub_0000000140369130();   // 0x0000000140369130
void* sub_000000014036B3B0();   // 0x000000014036B3B0
void sPopulateClientUnits();   // 0x0000000140370770
bool sub_0000000140370820();   // 0x0000000140370820
bool sub_0000000140370860(unsigned char);   // 0x0000000140370860
bool sub_00000001403708B0();   // 0x00000001403708B0
void sub_00000001403903D0(void*, void*);   // 0x00000001403903D0
void* sub_0000000140390C10(Object_140390C10*);   // 0x0000000140390C10
void UnitsProcessSimulation();   // 0x000000014039B760
void UnitsProcessVisual();   // 0x000000014039BA70
void UnitsSinglePlayerSyncToServerState();   // 0x000000014039BCB0
void UnitsCopyToSimulationState();   // 0x000000014039BE40
void UnitsDetectChangesSinceVisualUpdate();   // 0x000000014039C110
void UnitsApplyVisualOffset();   // 0x000000014039C180
void sub_000000014039C260();   // 0x000000014039C260
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void AutoMapUpdate();   // 0x0000000140412310
void sub_0000000140488AE0();   // 0x0000000140488AE0
void sub_000000014049BFA0(void*);   // 0x000000014049BFA0
void sub_000000014049F800();   // 0x000000014049F800
void GFXProcessGameGfxLists(int);   // 0x000000014053BB40
void QuestUpdateFX(float);   // 0x000000014057BEE0
void sub_00000001405CF0B0();   // 0x00000001405CF0B0
void DungeonRemovePastLevels(unsigned char, void*);   // 0x000000014090C530
void* sub_000000014090D430(Object_14090D430*);   // 0x000000014090D430
void DungeonAnimateTiles(Object_14090DC40_1*, float);   // 0x000000014090DC40
void* sub_00000001409A2380(void*, int);   // 0x00000001409A2380
void DrlgTilingUpdate(unsigned char, D2DrlgStrc*);   // 0x00000001409AC930
// iblis: differs the types here are placeholders, and the code is the same
int EnvironmentProcess(unsigned char, void*, ROOM*, float);   // 0x0000000140A09C40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_0000000143E312C0();   // 0x0000000143E312C0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0

// 0x00000001403708C0
unsigned char sProcessClientGame(unsigned int nArg1)
{
    Object_1403708C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF130, 1);
    unsigned char nLocal2 = nArg1 >= ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C + 40 ? true : false;
#line 1851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT((nLocal2 || !((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10), "performSimulationUpdate || !sgpGame->newLocalServerTick");
    if (sub_0000000140370820() && !nLocal2)
    {
        sub_000000014049F800();
        sub_0000000140488AE0();
        UnitsCopyToSimulationState();
        if (sub_00000001403708B0())
        {
            float fLocal3 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18;
            ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = 0.0f;
            UnitsApplyVisualOffset();
            ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal3;
        }
        unsigned char nLocal4 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal4;
    }
    sPopulateClientUnits();
    unsigned int nLocal5 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08;
    if (((Object_1403708C0_2*)((Object_1403708C0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->()))->n08 != ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C)
    {
        float fLocal8 = (float)(((Object_1403708C0_3*)((Object_1403708C0_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->()))->n08 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40.0f;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal8;
        UnitsDetectChangesSinceVisualUpdate();
    }
    if ((nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40 > 6)
    {
        int nLocal9 = (nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) % 40;
        unsigned int nLocal10 = nArg1 - (nLocal9 + 240);
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C = nLocal10;
    }
    while (nArg1 >= ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C + 40)
    {
        Object_1403708C0_4* pLocal11 = (Object_1403708C0_4*)(&((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C);
        pLocal11->n00 += 40;
        unsigned int nLocal12 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 = nLocal12;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = 1.0f;
        int nLocal13 = sub_00000001403690C0();
        void* pLocal14 = sub_000000014036B3B0();
        sub_00000001409A2380(pLocal14, nLocal13);
        UnitsProcessSimulation();
    }
    if (sub_0000000140370860(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10))
    {
        UnitsSinglePlayerSyncToServerState();
    }
    sub_00000001405CF0B0();
    if (gfGameRunning && !sub_0000000140370820())
    {
        sub_000000014049BFA0(sub_000000014039CEC0(sub_0000000140367E00()));
    }
    UnitsCopyToSimulationState();
    if (!sub_0000000140370820() && nArg1 > ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C)
    {
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 = nArg1;
        float fLocal15 = (float)(nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40.0f;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal15;
        UnitsProcessVisual();
    }
    ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 > nLocal5 ? (float)(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 - nLocal5) / 40.0f : 1.0f;
    if (sub_00000001403708B0())
    {
        UnitsApplyVisualOffset();
    }
    float fLocal16 = sub_0000000140369130();
    void* pLocal17 = UnitGetCenterRoom();
    DungeonAnimateTiles((Object_14090DC40_1*)pLocal17, fLocal16);
    QuestUpdateFX(sub_0000000140369130());
    GFXProcessGameGfxLists(1);
    float fLocal18 = sub_0000000140369130();
    void* pLocal19 = UnitGetCenterRoom();
    void* pLocal20 = gpGlobal_007A0634;
    unsigned char nLocal21 = ((Object_1403708C0_5*)GetGlobalInitParams())->n9CF;
    if (EnvironmentProcess(nLocal21, pLocal20, (ROOM*)pLocal19, fLocal18))
    {
        sub_000000014039C260();
    }
    void* pLocal22 = sub_000000014090D430((Object_14090D430*)gpGlobal_007A0634);
    DrlgTilingUpdate(((Object_1403708C0_5*)GetGlobalInitParams())->n9CF, (D2DrlgStrc*)pLocal22);
    AutoMapUpdate();
    Object_1403708C0_6* pLocal23 = (Object_1403708C0_6*)(&((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14);
    ++pLocal23->n00;
    if (!(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14 % 13))
    {
        void* pLocal24 = gpGlobal_007A0634;
        unsigned char nLocal25 = ((Object_1403708C0_5*)GetGlobalInitParams())->n9CF;
        DungeonRemovePastLevels(nLocal25, pLocal24);
    }
    sub_000000014049F800();
    sub_0000000140488AE0();
    Object_1403708C0_7 tLocal27 = {};
    void* pLocal26 = sub_0000000140390C10((Object_140390C10*)sub_0000000140A2E750());
    sub_00000001403903D0(pLocal26, &tLocal27);
    sub_0000000143E32EC0();
    sub_0000000143E312C0();
    unsigned char nLocal28 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal28;
}
