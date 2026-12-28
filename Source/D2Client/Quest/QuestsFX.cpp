// Source/D2Client/Quest/QuestsFX.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 35 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/QuestPrivate.h"


struct D2DrlgActStrc;
struct Object_140356B90;
struct Object_14057BCB0;
struct Object_14057BCB0_1;
struct Object_14057BCB0_2;
struct Object_14057BCB0_3;
struct Object_14057BCB0_4;
struct Object_14057BCB0_5;
struct Object_14057BEE0;
struct Object_14057C070;
struct Object_14057C590;
struct Object_14057C860;
struct Object_14057C960;
struct Object_14057CAE0;
struct Object_14057CAE0_1;
struct Object_14057CAE0_2;
struct Object_14057CEA0;
struct Object_14057D040;
struct Object_14057D3C0;
struct Object_14057DA10;
struct Object_14057DA10_1;
struct Object_14057DA10_2;
struct Object_14057DA10_3;
struct Object_14057DA10_4;
struct Object_14057DC90;
struct Object_14057DC90_1;
struct Object_14057DC90_2;
struct Object_14057DD60;
struct Object_14057DD60_1;
struct Object_14057DD60_2;
struct Object_14057EBF0;
struct Object_14057EBF0_1;
struct Object_14057EBF0_2;
struct Object_14057EBF0_3;
struct Object_14057F580;
struct Object_14057FD40;
struct Object_14057FD60;
struct Object_14057FD80;
struct PropertyStore;
struct Temp_14057DC90_2;
struct Temp_14057DC90_5;
struct Temp_14057DD60_3;
struct Temp_14057DD60_6;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14057BCB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057BCB0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057BCB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14057BCB0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14057BEE0
{
    void* _unk0x00[2];
};
struct Object_14057C070
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    float f08;                          // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_14057C590
{
    void* p00;                              // 0x00
};
struct Object_14057C860
{
    float f00;                          // 0x00
};
struct Object_14057C960
{
    float f00;                          // 0x00
};
struct Object_14057CAE0
{
    unsigned char n00;                  // 0x00
};
struct Object_14057CAE0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14057CAE0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057CEA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    char _unk0xB0[0x10];
};
struct Object_14057D040
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
};
struct Object_14057D3C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};
struct Object_14057DA10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057DA10_1
{
    float f00;                          // 0x00
};
struct Object_14057DA10_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DA10_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DA10_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DC90
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DC90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DC90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DD60
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DD60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DD60_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057EBF0
{
    void* _unk0x00[3];
};
struct Object_14057EBF0_1
{
    void* _unk0x00[4];
};
struct Object_14057EBF0_2
{
    void* _unk0x00[1];
};
struct Object_14057EBF0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14057F580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    short n0E;                              // 0x0E
};
struct Temp_14057DC90_2
{
    unsigned char m0;
    unsigned char m1;
};
struct Temp_14057DC90_5
{
    unsigned char m0;
    unsigned char m1;
};
struct Temp_14057DD60_3
{
    unsigned char m0;
    unsigned char m1;
};
struct Temp_14057DD60_6
{
    unsigned char m0;
    unsigned char m1;
};

extern int g_0000000149DCCFBC;   // 0x0000000149DCCFBC
extern unsigned char g_0000000149DCCFC0;   // 0x0000000149DCCFC0
extern unsigned char g_0000000149DCCFC1;   // 0x0000000149DCCFC1
extern unsigned char g_0000000149DCCFC2;   // 0x0000000149DCCFC2
extern unsigned char g_0000000149DCCFE9;   // 0x0000000149DCCFE9
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
extern int g_0000000149DCCFB4;   // 0x0000000149DCCFB4
extern char g_0000000145C37340[];   // 0x0000000145C37340
extern int g_0000000149967A00;   // 0x0000000149967A00
extern int g_0000000149967A04;   // 0x0000000149967A04
extern int g_0000000149DCCFB8;   // 0x0000000149DCCFB8
extern int g_0000000149DCCFE4;   // 0x0000000149DCCFE4
extern float g_0000000149DCCFEC;   // 0x0000000149DCCFEC
extern void* g_0000000149DCCFE8;   // 0x0000000149DCCFE8
extern int g_0000000149DCCFF0;   // 0x0000000149DCCFF0
extern int g_0000000149DCCFC4;   // 0x0000000149DCCFC4
extern int g_0000000149DCCFC8;   // 0x0000000149DCCFC8
extern int g_0000000149DCCFCC;   // 0x0000000149DCCFCC
extern int g_0000000149DCCFD0;   // 0x0000000149DCCFD0
extern int g_0000000149DCCFDC;   // 0x0000000149DCCFDC
extern int g_0000000149DCCFE0;   // 0x0000000149DCCFE0
extern int g_0000000149DCD008;   // 0x0000000149DCD008
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149967A10[];   // 0x0000000149967A10
extern int g_0000000149DCCFB0;   // 0x0000000149DCCFB0
extern void* g_0000000145C370C8;   // 0x0000000145C370C8



static void* sub_000000014057CAE0();
void sub_000000014057CD00();
static void sub_000000014057CEA0(void* pArg1);
void sub_000000014057D040();
static void sub_000000014057D090();
void sub_000000014057D0F0();
void sub_000000014057D2C0();
void sub_000000014057D3C0();
void sub_000000014057D4F0();
void sub_000000014057D660();
void sub_000000014057D7D0();
void sub_000000014057D8C0();
static int sub_000000014057DA10(unsigned char nArg1, Object_14057DA10_2* pArg2, Object_14057DA10_3* pArg3, Object_14057DA10_4* pArg4, unsigned int nArg5, void* pArg6);
static int sub_000000014057DC90(Object_14057DC90* pArg1, Object_14057DC90_1* pArg2, Object_14057DC90_2* pArg3, unsigned char nArg4);
static int sub_000000014057DD60(Object_14057DD60* pArg1, Object_14057DD60_1* pArg2, Object_14057DD60_2* pArg3, unsigned char nArg4);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014057BBA0
void* sub_000000014057BBA0(void* pArg1)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 777);
    return sub_000000014057EF20(pLocal1, (void*)0x25D52EF20E4035F9ULL, &nLocal2);
}

// 0x000000014057BC00
void sub_000000014057BC00(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pLocal1), 1, 544);
    if (!pLocal2)
        return;
    int nLocal3 = UnitGetGameY(pLocal2);
    int nLocal4 = UnitGetGameX(pLocal2);
    MISSILE_SubmitMissileRequest(pLocal1, 625, nLocal4, nLocal3, 0, 1, -1, 0, 0);
}

// 0x000000014057BCB0
int sub_000000014057BCB0(void* pArg1, Object_14057BCB0_2* pArg2, Object_14057BCB0_3* pArg3, Object_14057BCB0_4* pArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    switch (RoomGetLevelID((ROOM*)pArg1))
    {
    case 8:
    {
        nLocal1 = sub_000000014057DD60((Object_14057DD60*)pArg2, (Object_14057DD60_1*)pArg3, (Object_14057DD60_2*)pArg4, nArg5);
        break;
    }
    case 107:
    case 108:
    {
        nLocal1 = sub_000000014057DC90((Object_14057DC90*)pArg2, (Object_14057DC90_1*)pArg3, (Object_14057DC90_2*)pArg4, nArg5);
        break;
    }
    default:
    {
        if (nArg5)
        {
            void* pLocal2 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            ((void(*)(void*, const Object_14057BCB0&))sub_000000014057FC10)(pLocal2, Object_14057BCB0{ 0, 1 });
            void* pLocal4 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
            ((void(*)(void*, const Object_14057BCB0&))sub_000000014057FC10)(pLocal4, Object_14057BCB0{ 0, 1 });
        }
        pArg2->n00 = g_0000000149DCCFC0;
        pArg3->n00 = g_0000000149DCCFC1;
        pArg4->n00 = g_0000000149DCCFC2;
        nLocal1 = g_0000000149DCCFBC;
    }
    }
    if (g_0000000149DCCFF4 || g_0000000149DCCFE9)
    {
        unsigned char nLocal6 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14057BCB0_5*)GetGlobalInitParams())->n9CF;
        nLocal1 = sub_000000014057DA10(nLocal6, (Object_14057DA10_2*)pArg2, (Object_14057DA10_3*)pArg3, (Object_14057DA10_4*)pArg4, nLocal1, pArg1);
    }
    return nLocal1;
}

// 0x000000014057BE70
void sub_000000014057BE70(void* pArg1)
{
    pArg1 || (_wassert(L"hRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 1006), 0);
    switch (RoomGetLevelID((ROOM*)pArg1))
    {
    case 8:
        if (g_0000000149DCCFB4)
        {
            sub_000000014057CEA0(pArg1);
        }
    }
}

// 0x000000014057BEE0
void QuestUpdateFX(float fArg1)
{
    Object_14057BEE0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C37340, 1);
    if (g_0000000149DCCFB8 != 0)
        sub_000000014057CAE0();
    if (g_0000000149DCCFB4 == 0 && g_0000000149967A00 != -1)
    {
        ++g_0000000149967A00;
        if (g_0000000149967A00 >= 30)
        {
            g_0000000149DCCFB4 = 1;
            sub_000000014057D090();
        }
    }
    if (g_0000000149DCCFE4 != 0 && g_0000000149967A04 != -1)
    {
        ++g_0000000149967A04;
        if (g_0000000149967A04 >= 30)
        {
            g_0000000149DCCFE4 = 0;
            g_0000000149967A04 = -1;
        }
    }
    if (g_0000000149DCCFE9)
    {
        g_0000000149DCCFEC += fArg1;
        if (g_0000000149DCCFEC >= 1.4e+02f)
            g_0000000149DCCFE9 = 0;
    }
    ROOM* pLocal2 = (ROOM*)UnitGetCenterRoom();
    bool bLocal3 = false;
    if (pLocal2)
    {
        int nLocal4 = RoomGetLevelID(pLocal2);
        bLocal3 = sub_000000014036B570(nLocal4);
    }
    if (!sub_0000000140404390())
    {
        if (!bLocal3 && g_0000000149DCCFF4 != 0)
        {
            g_0000000149DCCFF4 = 0;
            if (!sub_0000000140404390())
                sub_000000014057C960();
        }
        else if (bLocal3 && g_0000000149DCCFF4 == 0)
        {
            g_0000000149DCCFF4 = 1;
            if (!sub_0000000140404390())
                sub_000000014057C860();
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014057C070
void sub_000000014057C070()
{
    g_0000000149DCCFB4 = 0;
    g_0000000149967A00 = -1;
    g_0000000149DCCFE4 = 0;
    Object_14057C070 tLocal1;
    tLocal1.p10 = UISystem::GetPropertyStore();
    tLocal1.n00 = -1;
    sub_000000014057ED50(tLocal1.p10, (void*)0x25D52EF20E4035F9ULL, &tLocal1);
    g_0000000149DCCFF0 = 0;
    g_0000000149DCCFF4 = 0;
    memset(&g_0000000149DCCFB8, 0, 44);
    tLocal1.n04 = 0;
    tLocal1.n05 = 0;
    tLocal1.f08 = 0.0f;
    g_0000000149DCCFE8 = (void*)(*(long long*)((char*)&tLocal1 + 4));
}

// 0x000000014057C110
void sub_000000014057C110()
{
    if (g_0000000149DCCFF4 != 0)
        sub_000000014057C960();
}

// 0x000000014057C130
void VIEW_StartTimedBox(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (g_0000000149DCCFE0 != 0 && nArg5 == 0)
        return;
    memset(&g_0000000149DCCFB8, 0, 44);
    g_0000000149DCCFB8 = 1;
    (void)(nArg1 != 0 || (_wassert((wchar_t const*)L"nFadeOut", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 133), 0));
    g_0000000149DCCFC4 = nArg1;
    g_0000000149DCCFCC = nArg2;
    if (nArg3 == 0)
        nArg3 = 25;
    g_0000000149DCCFC8 = nArg3;
    g_0000000149DCCFD0 = nArg1 + nArg2 + nArg3;
    g_0000000149DCCFDC = nArg4;
}

// 0x000000014057C200
void sub_000000014057C200(ROOM* pArg1)
{
    if (!pArg1)
        return;
    int nLocal1 = RoomGetLevelID(pArg1);
    switch (nLocal1)
    {
    case 131:
    case 132:
        if (g_0000000149DCD008 == 0 && g_0000000149DCCFF0 != 0)
        {
            UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
            if (pLocal2)
            {
                sub_0000000140704FD0(pLocal2, 639, 0, 1, -1);
                g_0000000149DCD008 = 1;
            }
        }
        break;
    default:
        g_0000000149DCD008 = 0;
    }
}

// 0x000000014057C2B0
void sub_000000014057C2B0(UNIT* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = UnitGetGameX(pArg1);
        pLocal1 = MISSILE_SubmitMissileRequest(pArg1, 602, nLocal3, nLocal2, 0, 1, -1, 0, 2);
        if (pLocal1)
            sub_0000000140AF1BA0(pLocal1, 25);
    }
}

// 0x000000014057C350
void sub_000000014057C350(UNIT* pArg1)
{
    D2MissileStrc tLocal1;
    UNIT* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (!pArg1)
        return;
    int nLocal4;
    switch (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 462))
    {
    case 540:
        nLocal4 = 475;
        break;
    case 541:
        nLocal4 = 476;
        break;
    case 542:
        nLocal4 = 474;
        break;
    default:
        return;
    }
    pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(pArg1), 2, nLocal4);
    if (!pLocal2)
        return;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 0x420;
    tLocal1.n20 = 541;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = pArg1;
    tLocal1.nDX = UnitGetGameX(pLocal2);
    tLocal1.nDY = UnitGetGameY(pLocal2);
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    pLocal3 = sub_000000014061AB90(&tLocal1, 0);
}

// 0x000000014057C4D0
void sub_000000014057C4D0(UNIT* pArg1)
{
    void* pLocal1 = UNITFINDS_FindUnitInNeighboredRooms((ROOM*)(UnitGetRoom(pArg1)), 3, 625);
    if (!pLocal1)
        return;
    sub_00000001405F0EB0(pArg1);
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 300);
    GFXUTIL_SetMotionVectorB(pArg1, 0, 0, -2, 1);
    GFXUTIL_SetMotionVectorC(pArg1, 0, 0, 5, 0);
    GFXUTIL_SetMotionFlagMask(pArg1, 0);
    sub_0000000140AF2420(pLocal1, 1);
    sub_000000014057C200((ROOM*)(UnitGetCenterRoom()));
}

// 0x000000014057C590
void sub_000000014057C590(int nArg1)
{
    if (nArg1 != 0 && nArg1 > 0)
    {
        Object_14057C590 tLocal1 = {};
        void* pLocal2 = tLocal1.p00;
        PropertyStore* pLocal3 = UISystem::GetPropertyStore();
        void* pLocal4;
        void* pLocal5 = *(void**)sub_000000014057EBF0(pLocal3, (Object_14057EBF0_2*)(&pLocal4), (void*)-5897700587956241437LL);
        if (sub_000000014057EA10((void const*)pLocal5, (void const*)pLocal2))
        {
            void* pLocal6 = bcFromSeconds((void*)(long long)nArg1);
            void* pLocal7 = (void*)TIME_GetNanoseconds();
            void* pLocal8 = sub_000000014037A860(pLocal7, pLocal6);
            PropertyStore* pLocal9 = UISystem::GetPropertyStore();
            sub_000000014057F0F0(pLocal9, (void*)-5897700587956241437LL, &pLocal8);
            Object_140356B90 tLocal10;
            void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"EndGameTimerPanel"));
            sub_0000000140356B90(&tLocal10);
        }
    }
}

// 0x000000014057C780
void* sub_000000014057C780()
{
    if (gpGlobal_007A0634)
    {
        unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
        void* pLocal2 = UnitGetCenterRoom();
        D2DrlgActStrc* pLocal3 = gpGlobal_007A0634;
        sub_0000000140A0A230(nLocal1, pLocal3, pLocal2, 5, 0, 1);
    }
    sub_000000014048E7B0(6, (unsigned int)0xFA0, 0x2710, 0xFA0);
    return SOUNDINST_PlaySound(0x1220, nullptr, 0, 0, 0);
}

// 0x000000014057C860
void sub_000000014057C860()
{
    sub_000000014048E7B0(3, 1000, 0x7D0, 1000);
    SOUNDINST_PlaySound(0x1282, 0, 0, 0, 0);
    ((float(*)(int))sub_00000001406EE250)(75);
    (*(unsigned char*)&g_0000000149DCCFE8) = 1;
    g_0000000149DCCFE9 = 1;
    float fLocal3;
    if (!(0.0f >= g_0000000149DCCFEC) && !(g_0000000149DCCFEC >= 140.0f))
    {
        float fLocal1 = 140.0f - g_0000000149DCCFEC;
        float fLocal2 = 0.0f;
        fLocal3 = ((Object_14057C860*)sub_0000000140547790(&fLocal2, &fLocal1))->f00;
    }
    else
    {
        fLocal3 = 0.0f;
    }
    g_0000000149DCCFEC = fLocal3;
    void* pLocal4 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
    unsigned char nLocal5 = 1;
    unsigned char nLocal6 = 0;
    sub_000000014057FC10(pLocal4, &nLocal5);
}

// 0x000000014057C960
void sub_000000014057C960()
{
    sub_000000014048E820();
    ((float(*)())sub_00000001406EE3A0)();
    (*(unsigned char*)&g_0000000149DCCFE8) = 0;
    g_0000000149DCCFE9 = 1;
    float fLocal3;
    if (!(0.0f >= g_0000000149DCCFEC) && !(g_0000000149DCCFEC >= 140.0f))
    {
        float fLocal1 = 140.0f - g_0000000149DCCFEC;
        float fLocal2 = 0.0f;
        fLocal3 = ((Object_14057C960*)sub_0000000140547790(&fLocal2, &fLocal1))->f00;
    }
    else
    {
        fLocal3 = 0.0f;
    }
    g_0000000149DCCFEC = fLocal3;
    void* pLocal4 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    sub_000000014057FC10(pLocal4, &nLocal5);
}

// 0x000000014057CA20
void sub_000000014057CA20(int nArg1)
{
    nArg1 < 32 || (_wassert(L"eTrigger < QUEST_TRIGGER(32)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 526), 0);
    nArg1 < 20 || (_wassert(L"eTrigger < NUM_QUEST_TRIGGERS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 527), 0);
    g_0000000149DCCFB0 |= 1 << nArg1;
    if (((long long*)g_0000000149967A10)[nArg1])
    {
        ((void (*)())((void*)((long long*)g_0000000149967A10)[nArg1]))();
    }
}

// 0x000000014057CAE0
static void* sub_000000014057CAE0()
{
    Object_14057CAE0_1* pLocal1 = (Object_14057CAE0_1*)(&g_0000000149DCCFB8);
    unsigned int nLocal2 = 0;
    SCMD_GetRoomLight(UnitGetCenterRoom(), &nLocal2, &((Object_14057CAE0*)(&pLocal1->n08))->n00, &((Object_14057CAE0_2*)(&pLocal1->n09))->n00, &pLocal1->n0A, 0, 1);
    if (pLocal1->n1C < pLocal1->n0C)
    {
        pLocal1->n04 = (int)((float)nLocal2 * sub_0000000141973960(pLocal1->n20));
        pLocal1->n20 = pLocal1->n1C * 128 / pLocal1->n0C;
    }
    else
    {
        if (pLocal1->n1C >= pLocal1->n18 - pLocal1->n10)
        {
            pLocal1->n04 = (int)((float)nLocal2 * sub_0000000141973960(pLocal1->n20));
            int nLocal3 = pLocal1->n1C - (pLocal1->n18 - pLocal1->n10);
            if (!pLocal1->n10)
            {
                pLocal1->n10 = 25;
            }
            pLocal1->n20 = 128 - nLocal3 * 128 / pLocal1->n10;
        }
        else
        {
            pLocal1->n04 = 0;
        }
    }
    ++pLocal1->n1C;
    void* pLocal4 = UnitGetCenterRoom();
    int nLocal5 = 0;
    if (pLocal4)
    {
        nLocal5 = RoomGetLevelID((ROOM*)((ROOM*)pLocal4));
    }
    if (pLocal1->n1C > pLocal1->n18 || nLocal5 != pLocal1->n24)
    {
        return memset(pLocal1, 0, 44);
    }
}

// 0x000000014057CD00
void sub_000000014057CD00()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal2, 2, 17);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal7 = MISSILE_SubmitMissileRequest(pLocal1, 288, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    D2MissilesTxt* pLocal8 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal6, 288));
    int nLocal9 = sub_0000000140AE7410(nLocal6, pLocal7, nullptr, (unsigned int)(pLocal8->dwRangeCalc), 288, 1);
    int nLocal10 = nLocal9 - (((int*)&pLocal8->dwPar)[0] << 1);
    VIEW_StartTimedBox(((int*)&pLocal8->dwPar)[0], nLocal10, ((int*)&pLocal8->dwPar)[0], 4, 1);
}

// 0x000000014057CEA0
static void sub_000000014057CEA0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return;
    }
    Object_14057CEA0 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x2003;
    tLocal2.p08 = pLocal1;
    tLocal2.n3C = 0;
    tLocal2.n40 = 1;
    tLocal2.n68 = -1;
    tLocal2.n20 = 287;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal2.nA0);
    void* pLocal3 = UNITS_GetSeed((UNIT*)pLocal1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal4 < 3 && nLocal5 < 25; ++nLocal4, ++nLocal5)
    {
        int nLocal6 = tLocal2.nA0 + sub_0000000140491100(pLocal3, tLocal2.nA8);
        int nLocal7 = tLocal2.nA4 + sub_0000000140491100(pLocal3, tLocal2.nAC);
        tLocal2.n24 = nLocal6;
        tLocal2.n28 = nLocal7;
        if (!COLLISION_CheckMask((ROOM*)pArg1, tLocal2.n24, tLocal2.n28, 5))
        {
            sub_000000014061AB90(&tLocal2, 0);
        }
        else
        {
            --nLocal4;
        }
    }
}

// 0x000000014057D040
void sub_000000014057D040()
{
    void* pLocal1 = sub_000000014057FD40(sub_0000000140A2E750());
    Object_14057D040 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n01 = 0;
    sub_000000014057FC10(pLocal1, &tLocal2);
    g_0000000149967A00 = 0;
}

// 0x000000014057D090
static void sub_000000014057D090()
{
    ROOM* pLocal1 = (ROOM*)DUNGEON_GetRoomFromAct(gpGlobal_007A0634);
    while (pLocal1)
    {
        if (RoomGetLevelID(pLocal1) == 8)
            sub_000000014057CEA0(pLocal1);
        pLocal1 = (ROOM*)sub_000000014090DF40(pLocal1);
    }
}

// 0x000000014057D0F0
void sub_000000014057D0F0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal2, 2, 152);
    if (!pLocal3)
        return;
    sub_0000000140486770(0x1252, 0, 725, 1, 0, 0, 0);
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    UNIT* pLocal6 = (UNIT*)MISSILE_SubmitMissileRequest(pLocal1, 338, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    UNIT* pLocal7 = pLocal6;
    if (pLocal7)
    {
        GFXUTIL_SetMotionVectorA(pLocal7, 0, 0, 40);
        GFXUTIL_SetMotionVectorB(pLocal7, 0, 0, 512, 0);
        GFXUTIL_SetMotionVectorC(pLocal7, 0, 0, 70, 0);
        GFXUTIL_SetMotionFlagMask(pLocal7, 1);
    }
    sub_000000014053BCA0(pLocal3, 181, 2, 0, 0, 0, 0);
    sub_000000014053D6B0(UnitGetGameVersion((UNIT const*)pLocal1), 211, 1);
}

// 0x000000014057D2C0
void sub_000000014057D2C0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    UNIT* pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal2, 2, 149);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetGameY(pLocal3);
    int nLocal5 = UnitGetGameX(pLocal3);
    void* pLocal6 = MISSILE_SubmitMissileRequest(pLocal1, 350, nLocal5, nLocal4, 0, 1, -1, 0, 0);
    if (pLocal6)
        sub_0000000140AF23A0(pLocal6, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 281));
}

// 0x000000014057D3C0
void sub_000000014057D3C0()
{
    Object_14057D3C0 tLocal2;
    if (!g_0000000149DCCFF4)
    {
        void* pLocal1 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
        tLocal2.n01 = 1;
        tLocal2.n02 = 0;
        sub_000000014057FC10(pLocal1, &tLocal2.n01);
    }
    g_0000000149DCCFE4 = 1;
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal4)
    {
        return;
    }
    if (RoomGetLevelID((ROOM*)pLocal4) != 108)
    {
        return;
    }
    int nLocal5 = UnitGetGameX((UNIT*)pLocal3);
    int nLocal6 = UnitGetGameY((UNIT*)pLocal3);
    MISSILE_SubmitMissileRequest(pLocal3, 372, nLocal5, nLocal6, 0, 1, -1, 0, 0);
    tLocal2.n00 = UnitGetGameVersion((UNIT const*)pLocal3);
    sub_000000014053D6B0(tLocal2.n00, 243, 1);
}

// 0x000000014057D4F0
void sub_000000014057D4F0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    ROOM* pLocal2 = nullptr;
    UNIT* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    if (!pLocal1)
        return;
    pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    pLocal3 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal2, 2, 376);
    if (!pLocal3)
        return;
    sub_0000000140486770(0x1251, 0, 350, 0, 0, 0, 0);
    SOUNDINST_PlaySound(35, pLocal3, 0, 0, 0);
    int nLocal5 = UnitGetGameX(pLocal3);
    int nLocal6 = UnitGetGameY(pLocal3);
    pLocal4 = MISSILE_SubmitMissileRequest(pLocal1, 373, nLocal5, nLocal6, 0, 1, -1, 0, 0);
    if (pLocal4)
        sub_0000000140AF1B20(pLocal4, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 350));
}

// 0x000000014057D660
void sub_000000014057D660()
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_000000014037A860(pLocal1, g_0000000145C370C8);
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    sub_000000014057F0F0(pLocal3, (void*)-5897700587956241437LL, &pLocal2);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"EndGameTimerPanel"));
    sub_0000000140356B90(&tLocal4);
    g_0000000149967A04 = 0;
}

// 0x000000014057D7D0
void sub_000000014057D7D0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    ROOM* pLocal4 = nullptr;
    if (!pLocal1)
        return;
    pLocal4 = UnitGetRoom(pLocal1);
    if (!pLocal4)
        return;
    pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal4, 2, 460);
    if (!pLocal2)
        return;
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = UnitGetGameX(pLocal2);
    pLocal3 = MISSILE_SubmitMissileRequest(pLocal1, 528, nLocal6, nLocal5, 0, 1, -1, 0, 0);
}

// 0x000000014057D8C0
void sub_000000014057D8C0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = nullptr;
    ROOM* pLocal3 = nullptr;
    if (!pLocal1)
        return;
    pLocal3 = UnitGetRoom(pLocal1);
    if (!pLocal3)
        return;
    pLocal2 = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(pLocal3, 1, 526);
    if (!pLocal2)
        return;
    int nLocal4 = UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pLocal2);
    MISSILE_SubmitMissileRequest(pLocal1, 606, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    MISSILE_SubmitMissileRequest(pLocal1, 603, nLocal4, nLocal5, 0, 1, -1, 0, 0);
    sub_00000001409F4060(pLocal2, 1);
}

// 0x000000014057DA10
static int sub_000000014057DA10(unsigned char nArg1, Object_14057DA10_2* pArg2, Object_14057DA10_3* pArg3, Object_14057DA10_4* pArg4, unsigned int nArg5, void* pArg6)
{
    if (*(unsigned char*)&g_0000000149DCCFE8)
    {
        void* pLocal1 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
        Object_14057DA10 tLocal2;
        tLocal2.n00 = 1;
        tLocal2.n01 = 1;
        sub_000000014057FC10(pLocal1, &tLocal2);
    }
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    float fLocal5 = (*(unsigned char*)&g_0000000149DCCFE8 ? g_0000000149DCCFEC : 140.0f - g_0000000149DCCFEC) / 140.0f;
    float fLocal6 = ((Object_14057DA10_1*)sub_00000001404ED230(&fLocal5, &fLocal4, &fLocal3))->f00;
    unsigned char nLocal7 = pArg2->n00;
    unsigned char nLocal8 = pArg3->n00;
    unsigned char nLocal9 = pArg4->n00;
    unsigned int nLocal10 = nArg5;
    if (!nLocal7 && !nLocal8 && !nLocal9)
    {
        unsigned char nLocal11;
        sub_000000014090B7B0(nArg1, pArg6, &nLocal11, &nLocal7, &nLocal8, &nLocal9);
        nLocal10 = nLocal11;
    }
    if (!nLocal7 && !nLocal8 && !nLocal9)
    {
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal7, &nLocal8, &nLocal9);
        nLocal10 = sub_0000000140A09C00(gpGlobal_007A0634);
    }
    unsigned int nLocal12 = nLocal10;
    if (!nLocal10)
    {
        nLocal12 = 40;
    }
    if (!g_0000000149DCCFE9)
    {
        fLocal6 = 1.0f;
    }
    pArg2->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal7, 255.0f, fLocal6);
    pArg3->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal8, 82.0f, fLocal6);
    pArg4->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal9, 143.0f, fLocal6);
    return (int)sub_000000014057FE60((float)nLocal10, (float)nLocal12, fLocal6);
}

// 0x000000014057DC90
static int sub_000000014057DC90(Object_14057DC90* pArg1, Object_14057DC90_1* pArg2, Object_14057DC90_2* pArg3, unsigned char nArg4)
{
    if (!g_0000000149DCCFE4 || g_0000000149967A04 != -1)
    {
        if (nArg4)
        {
            void* pLocal1 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal1, (void*)&(const Temp_14057DC90_2&)Temp_14057DC90_2{ (unsigned char)(0), (unsigned char)(1) });
        }
        return 0;
    }
    pArg1->n00 = 255;
    pArg2->n00 = 64;
    pArg3->n00 = 48;
    if (nArg4 && !g_0000000149DCCFF4)
    {
        void* pLocal4 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
        sub_000000014057FC10(pLocal4, (void*)&(const Temp_14057DC90_5&)Temp_14057DC90_5{ (unsigned char)(1), (unsigned char)(1) });
    }
    return 160;
}

// 0x000000014057DD60
static int sub_000000014057DD60(Object_14057DD60* pArg1, Object_14057DD60_1* pArg2, Object_14057DD60_2* pArg3, unsigned char nArg4)
{
    if (g_0000000149DCCFB4 || !sub_0000000140736280(1))
    {
        if (nArg4)
        {
            void* pLocal2 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal2, (void*)&(const Temp_14057DD60_3&)Temp_14057DD60_3{ (unsigned char)(0), (unsigned char)(1) });
        }
        return 0;
    }
    pArg1->n00 = 255;
    pArg2->n00 = 64;
    pArg3->n00 = 48;
    if (g_0000000149967A00 == -1)
    {
        if (nArg4 && !g_0000000149DCCFF4)
        {
            void* pLocal5 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal5, (void*)&(const Temp_14057DD60_6&)Temp_14057DD60_6{ (unsigned char)(1), (unsigned char)(1) });
        }
        return 80;
    }
    int nLocal8 = g_0000000149967A00 * 128 / 30;
    int nLocal1 = (int)(80.0f * sub_0000000141973960(nLocal8));
    return nLocal1;
}

// 0x000000014057EA10
bool sub_000000014057EA10(const void* pA, const void* pB)
{
    return pA == pB;
}

// 0x000000014057EBF0
void* sub_000000014057EBF0(void* pArg1, Object_14057EBF0_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_14057EBF0 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_14057EBF0_1 tLocal5;
    Object_14057EBF0_2* pLocal6;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        void* pLocal7 = *(void**)sub_000000014057ED20(sub_000000014040E6D0(&((Object_14057EBF0_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal6 = (Object_14057EBF0_2*)(&pLocal7);
    }
    else
    {
        Object_14057EBF0_2 tLocal8 = {};
        pLocal6 = &tLocal8;
    }
    Object_14057EBF0_2* pLocal9 = pLocal6;
    *pArg2 = *pLocal9;
    return pArg2;
}

// 0x000000014057F580
void* sub_000000014057F580(void* pArg1)
{
    sub_000000014057F560(&((Object_14057F580*)pArg1)->n00);
    ((Object_14057F580*)pArg1)->n0C = 0;
    ((Object_14057F580*)pArg1)->n0D = 0;
    ((Object_14057F580*)pArg1)->n0E = 0;
    return ((Object_14057F580*)pArg1);
}

