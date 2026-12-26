// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_14033A3B0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140356B90;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140384160;
struct Object_140385CB0;
struct Object_140390050_1;
struct Object_140390B90;
struct Object_140390C10;
struct Object_140390CB0;
struct Object_14051DCC0_1;
struct Object_14054C4A0_1;
struct Object_1419EB370_1;
struct Object_1419EB4A0;
struct Object_142B81C80;
struct Object_142DA20E0;
struct UNIT;
struct Object_140372140;
struct Object_140372140_1;
struct Object_140372140_2;
struct Object_140372140_3;
struct Object_140372140_4;
struct Object_140372140_5;
struct Object_140372140_6;
struct Object_140372140_7;
struct Object_140372140_8;
struct Object_140372140_9;
struct Object_140372140_10;
struct Object_140372140_11;
struct Object_140372140_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_140372140
{
    void* _unk0x00[2];
};
struct Object_140372140_1
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140372140_2
{
    char _unk0x00[0xC9E];
    unsigned char nC9E;                 // 0xC9E
    char _unk0xC9F[0x248];
    unsigned char nEE7;                 // 0xEE7
    char _unk0xEE8[0x1];
    unsigned char nEE9;                 // 0xEE9
    unsigned char nEEA;                 // 0xEEA
    char _unk0xEEB[0x416];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140372140_3
{
};
struct Object_140372140_4
{
    Object_140372140_4() = default; Object_140372140_4(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140372140_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5B];
    unsigned char n6C;                  // 0x6C
};
struct Object_140372140_6
{
    void* _unk0x00[5];
};
struct Object_140372140_7
{
    void* _unk0x00[6];
};
struct Object_140372140_8
{
    void* _unk0x00[2];
};
struct Object_140372140_9
{
    void* _unk0x00[2];
};
struct Object_140372140_10
{
    long long _unk0x00[36];
};
struct Object_140372140_11
{
    void* _unk0x00[2];
};
struct Object_140372140_12
{
    void* _unk0x00[2];
};
struct Interface_140372140
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};
struct Interface_140372140_1
{
    virtual void vf0(unsigned short);
};
struct Interface_140372140_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000145BCF360[];   // 0x0000000145BCF360
extern char g_0000000145BCF388[];   // 0x0000000145BCF388
extern char g_0000000145BCF3F8[];   // 0x0000000145BCF3F8
extern char g_0000000145BCF420[];   // 0x0000000145BCF420
extern char g_0000000145BCF448[];   // 0x0000000145BCF448
extern char g_0000000145BCF470[];   // 0x0000000145BCF470
extern int g_0000000149947548;   // 0x0000000149947548
extern unsigned int g_000000014994754C;   // 0x000000014994754C
extern int g_000000014994817C;   // 0x000000014994817C
extern int g_0000000149D2BAAC;   // 0x0000000149D2BAAC
extern unsigned char g_0000000149D2BAB8;   // 0x0000000149D2BAB8
extern int g_0000000149D2BABC;   // 0x0000000149D2BABC
extern int g_0000000149D2BADC;   // 0x0000000149D2BADC
extern int g_0000000149D2BAE0;   // 0x0000000149D2BAE0
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
extern unsigned char g_0000000149D2C141;   // 0x0000000149D2C141
extern int g_0000000149D2C148;   // 0x0000000149D2C148
extern int g_0000000149D2C14C;   // 0x0000000149D2C14C
extern int g_0000000149D2C1AC;   // 0x0000000149D2C1AC
extern int g_0000000149D2C1B0;   // 0x0000000149D2C1B0
extern unsigned char g_0000000149D2C356;   // 0x0000000149D2C356
extern int g_0000000149D2C560;   // 0x0000000149D2C560
extern void* g_0000000149D2C568;   // 0x0000000149D2C568
extern int g_0000000149D2C574;   // 0x0000000149D2C574
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A00(Object_140355A00*, Object_140355A00_1*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140368DA0();   // 0x0000000140368DA0
bool sub_0000000140368E30();   // 0x0000000140368E30
void sub_0000000140368E80();   // 0x0000000140368E80
void sub_00000001403691A0();   // 0x00000001403691A0
bool sub_0000000140369580();   // 0x0000000140369580
void sub_0000000140369800();   // 0x0000000140369800
void sub_0000000140369F70();   // 0x0000000140369F70
void sub_000000014036A7E0();   // 0x000000014036A7E0
void sub_000000014036A9D0();   // 0x000000014036A9D0
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void sDrawGameScreen(int);   // 0x000000014036D2F0
void sub_000000014036DB00();   // 0x000000014036DB00
void sub_000000014036DC80();   // 0x000000014036DC80
void sub_000000014036E5A0();   // 0x000000014036E5A0
void sub_000000014036F240();   // 0x000000014036F240
void sub_000000014036F520();   // 0x000000014036F520
unsigned char sub_00000001403700D0(int);   // 0x00000001403700D0
void sProcessClientMsgs();   // 0x0000000140370300
void sTestConnection();   // 0x0000000140370600
bool sub_00000001403708B0();   // 0x00000001403708B0
bool sProcessClientGame(int);   // 0x00000001403708C0
void sub_0000000140371FD0();   // 0x0000000140371FD0
unsigned char sub_0000000140372050();   // 0x0000000140372050
unsigned char sub_00000001403720C0();   // 0x00000001403720C0
void* sub_0000000140372E60();   // 0x0000000140372E60
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_000000014038C1E0(void*, void*);   // 0x000000014038C1E0
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void sub_0000000140390050(Object_140390050_1*, void*);   // 0x0000000140390050
void sub_00000001403903D0(void*, void*);   // 0x00000001403903D0
void* sub_0000000140390B90(Object_140390B90*);   // 0x0000000140390B90
void* sub_0000000140390C10(Object_140390C10*);   // 0x0000000140390C10
float sub_0000000140390CB0(Object_140390CB0*);   // 0x0000000140390CB0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void UnitsCopyToSimulationState();   // 0x000000014039BE40
void UnitsCopyFromSimulationState();   // 0x000000014039BF70
void UnitsApplyDisplayCoordinate();   // 0x000000014039C1F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0
void sub_00000001403F56D0();   // 0x00000001403F56D0
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
bool sub_0000000140404390();   // 0x0000000140404390
void SoundProcessTick(unsigned int);   // 0x00000001404212E0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
bool sub_0000000140486760();   // 0x0000000140486760
void sub_000000014049BFA0(void*);   // 0x000000014049BFA0
void sub_00000001404D1950();   // 0x00000001404D1950
void sub_000000014050E0D0();   // 0x000000014050E0D0
void* sub_0000000140512880();   // 0x0000000140512880
namespace ControllerInputHandler { 
void Update(void*);   // 0x0000000140512AE0
}
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void Update_14051DCC0(Object_14051DCC0_1*);   // 0x000000014051DCC0
void* sub_000000014054C390();   // 0x000000014054C390
void Update_14054C4A0(Object_14054C4A0_1*);   // 0x000000014054C4A0
void sub_000000014058B7B0();   // 0x000000014058B7B0
void sub_0000000140594230();   // 0x0000000140594230
void sub_0000000140598330();   // 0x0000000140598330
void sub_000000014059CF60();   // 0x000000014059CF60
void sub_00000001405CF5C0();   // 0x00000001405CF5C0
int ProcessBNETMsgs();   // 0x00000001405E3460
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140B984F0(unsigned short);   // 0x0000000140B984F0
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void sub_00000001415624E0();   // 0x00000001415624E0
void sub_0000000141566270();   // 0x0000000141566270
namespace UISystem { 
void Update();   // 0x000000014158DE80
}
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000141979E70(int, unsigned char);   // 0x0000000141979E70
void sub_000000014197A010();   // 0x000000014197A010
void* sub_00000001419EA830(float);   // 0x00000001419EA830
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void Update_1419EB370(Object_1419EB370_1*);   // 0x00000001419EB370
void sub_00000001419EB4A0(Object_1419EB4A0*, int, void*);   // 0x00000001419EB4A0
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
void sub_0000000142AB9D30();   // 0x0000000142AB9D30
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B81C80(Object_142B81C80*, unsigned char);   // 0x0000000142B81C80
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void sub_0000000142DA20E0(Object_142DA20E0*);   // 0x0000000142DA20E0
int sub_0000000143701630();   // 0x0000000143701630
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C620();   // 0x0000000143C5C620
bool sub_0000000143C5C660();   // 0x0000000143C5C660
void Update_143C645F0();   // 0x0000000143C645F0
bool sub_0000000143C64690(void*);   // 0x0000000143C64690
void sub_0000000143C646B0();   // 0x0000000143C646B0
bool sub_0000000143C64960();   // 0x0000000143C64960
bool sub_0000000143C64A20();   // 0x0000000143C64A20
void sub_0000000143C64A80();   // 0x0000000143C64A80

// 0x0000000140372140
void* GameIdle(void* pArg1, void* pArg2)
{
    Object_140372140 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF360, 1);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    static void* s_t149D2C550 = pLocal2;
    void* pLocal3 = sub_00000001403622E0((void*)240);
    void* pLocal4 = sub_000000014037A6E0(pLocal2, s_t149D2C550);
    void* pLocal5 = ((Object_140372140_1*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal4), (Object_140381DA0*)(&pLocal3)))->p00;
    s_t149D2C550 = pLocal2;
    Update_143C645F0();
    sub_0000000143C5C620();
    if (!gfGameRunning)
    {
        g_0000000149D2C560 = 0;
    }
    if (gfGameRunning && !g_0000000149D2C560)
    {
        DebugTrace("[D2Client]  Started Game at %u", sub_0000000143701630());
        g_0000000149D2C560 = 1;
    }
    sub_00000001404D1950();
    ControllerInputHandler::Update(sub_0000000140512880());
    Update_14051DCC0((Object_14051DCC0_1*)sub_000000014051D4C0());
    int nLocal6 = UnitGetCenterRoom() && sub_000000014036B460(1);
    void* pLocal7 = sub_0000000142B78350();
    sub_0000000142B81C80((Object_142B81C80*)pLocal7, !nLocal6 ? true : false);
    if (nLocal6 && ((Object_140372140_2*)GetGlobalInitParams())->nEEA)
    {
        sub_000000014059CF60();
    }
    int nLocal8 = sub_0000000140368DA0() || sub_0000000140368E30() || PrismCutsceneIsPlaying();
    if (nLocal6 && nLocal8)
    {
        sub_00000001419EA830(0.0f);
        UnitsCopyToSimulationState();
        if (sub_00000001403708B0())
        {
            UnitsApplyDisplayCoordinate();
        }
        sub_0000000142DA20E0((Object_142DA20E0*)sub_0000000142D9F710());
        Object_140372140_3 tLocal10 = {};
        void* pLocal9 = sub_0000000140390C10((Object_140390C10*)sub_0000000140A2E750());
        sub_00000001403903D0(pLocal9, &tLocal10);
        WaitForAsyncVfxAttributesJob();
        WaitForAsyncTileTerrainJob();
        Update_14054C4A0((Object_14054C4A0_1*)sub_000000014054C390());
        UISystem::Update();
        sDrawGameScreen(0);
        if (!PrismCutsceneIsPlaying())
        {
            SoundProcessTick(0);
        }
        else
        {
            sub_00000001415624E0();
            sub_0000000141566270();
        }
        UnitsCopyFromSimulationState();
        Object_140372140_4 tLocal11;
        ZoneScoped((Object_14033A3B0*)(&tLocal11), g_0000000145BCF388, 1);
        sub_000000014197A010();
        sub_000000014033AAB0(&tLocal11);
        if (sub_00000001403720C0())
        {
            sub_00000001403E76A0((int*)pArg2, pArg1);
            sub_000000014033AAB0(&tLocal1);
            sub_0000000140356B70(pArg2);
            return pArg1;
        }
        sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_000000014038C1E0(((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->(), pLocal5);
    unsigned int nLocal12 = (unsigned int)(long long)sub_0000000140396220(((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->p00);
#line 3515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(nLocal12 >= ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C, "dwCurrTick >= sgpGame->dwCurrSimulationTick");
    if (nLocal6 && (gnGameType == 5 || gnGameType == 7) && g_0000000149D2BB10)
    {
        int nLocal13 = sub_0000000140B984F0(1);
        int nLocal14 = sub_0000000143701630();
        void* pLocal15;
        if ((unsigned int)(nLocal14 - g_0000000149D2C14C) > 0x7530 && ((pLocal15 = sub_0000000140FC3E80(), !((Interface_140372140*)pLocal15)->vf9()) || nLocal13 >= g_000000014994817C))
        {
            sub_0000000143C646B0();
            g_0000000149D2C14C = nLocal14;
            void* pLocal16 = sub_0000000140FC3E80();
            ((Interface_140372140_1*)pLocal16)->vf0(0xFA0);
        }
        else
        {
            void* pLocal18;
            unsigned char nLocal20;
            void* pLocal17;
            void* pLocal19;
            if (((unsigned int)(nLocal14 - g_0000000149D2C14C) > 0x7530 || nLocal13 != g_0000000149D2C148) && (pLocal17 = sub_0000000140FC3E80(), ((Interface_140372140_2*)pLocal17)->vf9()) && (pLocal18 = GAME_IDToHandle(1), pLocal18) && (pLocal19 = GAME_LookupByHandleImpl(pLocal18), nLocal20 = 0, nLocal20 = (unsigned char)sub_0000000143C64690(pLocal19), nLocal20))
            {
                g_0000000149D2C14C = nLocal14;
                g_0000000149D2C148 = nLocal13;
            }
        }
    }
    if (!sub_0000000140404390() && sub_000000014036B460(1) && UnitGetCenterRoom())
    {
        sub_00000001403F56D0();
    }
    if (g_0000000149D2C1AC)
    {
        sub_000000014036F240();
    }
    if (g_0000000149D2C1B0)
    {
        sub_000000014036F520();
    }
    if (sub_0000000140372050())
    {
        sub_0000000140369800();
    }
    sub_0000000140371FD0();
    sub_00000001403691A0();
    Update_1419EB370((Object_1419EB370_1*)sub_00000001419EB2F0());
    if (!g_0000000149D2BAB8)
    {
        g_0000000149D2BAB8 = 1;
        void* pLocal21 = sub_00000001419EB2F0();
        sub_00000001419EB4A0((Object_1419EB4A0*)pLocal21, 25, (void*)"GameStarted");
    }
    if (g_0000000149D2BAAC != nLocal6)
    {
        g_0000000149D2BAAC = nLocal6;
        Object_140372140_7 tLocal23;
        Object_140372140_6 tLocal22;
        Name_143507760(&tLocal22, sub_000000014037A820((void*)"IsGameReady^", sub_000000014376F6D0(&tLocal23, nLocal6)));
        FreeBuffer(*(Buffer*)(&tLocal23));
        void* pLocal24 = sub_00000001419EB2F0();
        void* pLocal25 = c_str(&tLocal22);
        sub_00000001419EB4A0((Object_1419EB4A0*)pLocal24, 25, pLocal25);
        FreeBuffer(*(Buffer*)(&tLocal22));
    }
    sub_000000014036A7E0();
    if (gfGameRunning)
    {
        sub_000000014049BFA0(sub_000000014039CEC0(sub_0000000140367E00()));
    }
    if (sub_00000001403700D0(nLocal12))
    {
        ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10 = 1;
    }
    unsigned char nLocal26 = 1;
    void* pLocal29;
    void* pLocal28;
    void* pLocal27;
    if (g_0000000149D2C356 && (pLocal27 = (void*)TIME_GetNanoseconds(), pLocal28 = sub_000000014038CF00((void*)1), pLocal29 = sub_000000014037A6E0(pLocal27, g_0000000149D2C568), nLocal26 = (unsigned char)sub_0000000140388CF0((long long)pLocal29, (long long)pLocal28), nLocal26))
    {
        g_0000000149D2C568 = pLocal27;
    }
    if (nLocal26)
    {
        sProcessClientMsgs();
    }
    ProcessBNETMsgs();
    sTestConnection();
    if (g_0000000149D2BABC)
    {
        if (!g_0000000149D2C574)
        {
            g_0000000149D2C574 = sub_0000000143701630();
        }
        if ((unsigned int)(sub_0000000143701630() - g_0000000149D2C574) >= g_000000014994754C)
        {
            int nLocal30 = g_0000000149947548;
            int nLocal31 = UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xE42);
            MSG_SendTwoDwords(71, nLocal31, nLocal30);
            g_0000000149D2C574 = sub_0000000143701630();
        }
    }
    if (sub_0000000140404390() && !sub_000000014036B460(1))
    {
        UIDrawLoadScreen(1);
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nEE7)
    {
        sub_000000014036DB00();
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nEE9)
    {
        Object_140372140_8 tLocal32;
        ZoneScoped((Object_14033A3B0*)(&tLocal32), g_0000000145BCF3F8, 1);
        switch (((Object_140372140_2*)GetGlobalInitParams())->n1301)
        {
        case 0:
            sub_000000014036DC80();
            break;
        case 1:
            sub_000000014058B7B0();
            break;
        case 2:
            sub_0000000140594230();
            break;
        case 3:
            sub_0000000140598330();
        }
        sub_000000014033AAB0(&tLocal32);
    }
    else
    {
        if (sub_0000000142AB94A0())
        {
            sub_0000000142AB9D30();
        }
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nC9E)
    {
        Object_140372140_9 tLocal33;
        ZoneScoped((Object_14033A3B0*)(&tLocal33), g_0000000145BCF420, 1);
        sub_000000014036E5A0();
        sub_000000014033AAB0(&tLocal33);
    }
    if (gfGameRunning)
    {
        if (sProcessClientGame(nLocal12))
        {
            ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10 = 0;
        }
        Update_14054C4A0((Object_14054C4A0_1*)sub_000000014054C390());
        sub_000000014050E0D0();
        if (sub_000000014036B460(1))
        {
            if (!sub_0000000140369580() && !sub_0000000143C5C660())
            {
                sub_0000000140368E80();
            }
            else
            {
                if (sub_0000000143C64A20())
                {
                    Object_140372140_10 tLocal34;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal34));
                    void* pLocal35 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal36 = StrGetStringByKey(Object_140384160((void*)"strgamefailjoin"));
                    sub_0000000141590370(pLocal36, pLocal35, &tLocal34, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal34));
                    sub_0000000143C64A80();
                }
                else
                {
                    if (sub_0000000143C64960())
                    {
                        LogWrite("Sessions", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xE9E, "UnhandledGameIntent found when in-game, exiting and saving game.");
                        sub_0000000140368E80();
                    }
                }
            }
        }
        UISystem::Update();
        if (sub_0000000140486760())
        {
            sub_00000001404866F0(0);
        }
        bool nLocal37 = !((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C;
        if (UnitGetCenterRoom() && sub_000000014036B460(1) && nLocal37 && !sub_0000000140368DA0() && !sub_0000000140368E30() && !PrismCutsceneIsPlaying())
        {
            sub_00000001419EA830(1.0f);
            sDrawGameScreen(0);
            WaitForAsyncVfxAttributesJob();
            WaitForAsyncTileTerrainJob();
            SoundProcessTick(nLocal12);
            if (!sub_0000000140404390() && gnGameType && gnGameType != 4)
            {
                sub_0000000141979E70(sub_0000000140367E00(), gfGameRunning ? true : false);
            }
        }
        else
        {
            sub_00000001415624E0();
            sub_0000000141566270();
            WaitForAsyncVfxAttributesJob();
            WaitForAsyncTileTerrainJob();
        }
        Object_140372140_11 tLocal38;
        ZoneScoped((Object_14033A3B0*)(&tLocal38), g_0000000145BCF448, 1);
        sub_000000014197A010();
        sub_000000014033AAB0(&tLocal38);
        Object_140372140_12 tLocal39;
        ZoneScoped((Object_14033A3B0*)(&tLocal39), g_0000000145BCF470, 1);
        float fLocal40 = sub_00000001419EA920();
        void* pLocal41 = sub_0000000140390B90((Object_140390B90*)sub_0000000140A2E750());
        sub_0000000140390050((Object_140390050_1*)pLocal41, &fLocal40);
        sub_000000014033AAB0(&tLocal39);
        UnitsCopyFromSimulationState();
        sub_000000014036A9D0();
    }
    sub_00000001405CF5C0();
    unsigned char nLocal42 = g_0000000149D2BADC && g_0000000149D2BAE0 ? true : false;
    if (nLocal42)
    {
        sub_0000000140369F70();
    }
    if (sub_00000001403720C0())
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    if (nLocal6 && gfGameRunning && !g_0000000149D2C141)
    {
        g_0000000149D2C141 = 1;
        sub_0000000140390CB0((Object_140390CB0*)sub_0000000140372E60());
    }
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}
