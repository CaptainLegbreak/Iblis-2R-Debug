// Source/D2Client/Draw/dFloor.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Client/DrawPrivate.h"


struct D2DrlgActStrc;
struct Object_14033A3B0;
struct Object_1407143F0;
struct Object_140714440;
struct Object_140714440_1;
struct Object_140714440_2;
struct Object_140714440_3;
struct Object_140714440_4;
struct Object_140714440_5;
struct Object_140714440_6;
struct Object_140714440_7;
struct Object_140714910;
struct Object_140714910_1;
struct Object_140714910_2;
struct Object_140715020;
struct Object_140715020_1;
struct Object_140715020_2;
struct Object_140715020_2_in14910;
struct Object_140715020_3;
struct Object_140715020_in14910;
struct Object_140715350;
struct Object_1407154F0;
struct Object_1407154F0_1;
struct Object_1407155A0;
struct Object_1407155A0_in15020;
struct Object_140715710;
struct Object_140715940;
struct Object_140715B10;
struct Object_140715EA0;
struct Object_140715F30;
struct Object_14090B890;
struct Object_14090B9C0;


struct Object_1407143F0
{
    void* _unk0x00[2];
};
struct Object_140714440
{
    void* _unk0x00[3];
};
struct Object_140714440_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    unsigned char n48;                  // 0x48
};
struct Object_140714440_2
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    char _unk0x17720[0x4];
    int n17724;                         // 0x17724
};
struct Object_140714440_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140714440_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140714440_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    long long n40;                      // 0x40
};
struct Object_140714440_6
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140714440_7
{
    long long _unk0x00[54];
};
struct Object_140714910
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140714910_1
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_140714910_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140715020
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_140715020_3* p20;                // 0x20
};
struct Object_140715020_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140715020_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140715020_1* p30;                // 0x30
};
struct Object_140715020_2_in14910
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    D2SeedStrc* p20;                        // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140714910* p30;                  // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_140715020_3
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    char _unk0x08[0xC];
    int n14;                                // 0x14
};
struct Object_140715020_in14910
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140715350
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_1407154F0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_1407154F0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_1407155A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1407155A0_in15020
{
    char _unk0x00[0x1B0];
};
struct Object_140715710
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140715940
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
};
struct Object_140715B10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_140715EA0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};
struct Object_140715F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};

extern char g_0000000145C7EC28[];   // 0x0000000145C7EC28
extern char g_0000000149E8D680[];   // 0x0000000149E8D680
extern char g_0000000145C7EC50[];   // 0x0000000145C7EC50
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_00000001499557E0;   // 0x00000001499557E0



static void sub_00000001407155A0(Object_1407155A0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void sub_0000000140715710(Object_140715710* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);
static void sub_0000000140715940(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static void sub_0000000140715B10(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_0000000140715EA0(int nArg1);
static int sub_0000000140715F30(Object_140715F30* pArg1, int nArg2, int nArg3);


// 0x00000001407143F0
void dFloorDraw(void* pArg1)
{
    Object_1407143F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C7EC28, 1);
    sub_0000000140714910((Object_140715020_2*)g_0000000149E8D680, (Object_140714910*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140714440
void dRoofDraw(void* pArg1)
{
    Object_140714440 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C7EC50, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dRoofDraw");
    void* pLocal3 = sub_0000000143701610();
    int nLocal4 = sub_00000001416CC9D0();
    int nLocal5 = sub_00000001416CCAB0();
    Object_140714440_1* pLocal6 = (Object_140714440_1*)pArg1;
    int nLocal7 = 80 - pLocal6->n24;
    int nLocal8 = -80 - pLocal6->n28;
    Object_140714440_2* pLocal9 = (Object_140714440_2*)(&pLocal6->n48);
    int nLocal10 = pLocal9->n17724 * pLocal9->n17724;
    int nLocal11 = sub_00000001403F2ED0();
    unsigned int nLocal12 = 1;
    for (; nLocal12 <= 4; ++nLocal12)
    {
        int nLocal13 = nLocal12 << 14;
        Object_140714440_3* pLocal14 = (Object_140714440_3*)pLocal9->p17718;
        int nLocal15 = nLocal10;
        int nLocal16;
        while ((nLocal16 = nLocal15, --nLocal15, nLocal16))
        {
            Object_140714440_4* pLocal17 = (Object_140714440_4*)pLocal14->p28;
            for (; pLocal17; pLocal17 = (Object_140714440_4*)pLocal17->p18)
            {
                Object_140714440_5* pLocal18 = (Object_140714440_5*)pLocal17->p10;
                if ((pLocal18->n18 & nLocal13) != nLocal13)
                {
                    continue;
                }
                if (pLocal18->n38 & 2)
                {
                    if ((long long)pLocal3 >= pLocal18->n40)
                    {
                        pLocal18->n38 &= 0xFFFFFFFD;
                        pLocal18->n3C = pLocal18->n3E;
                    }
                    else
                    {
                        long long nLeft = 500 - (pLocal18->n40 - (long long)pLocal3);
                        int nLocal19 = pLocal18->n3E - pLocal18->n3D;
                        pLocal18->n3C = (unsigned char)((unsigned long long)(unsigned int)pLocal18->n3D + nLeft * (long long)nLocal19 / 500);
                    }
                    if (!pLocal18->n3C)
                    {
                        pLocal18->n18 |= 0x400;
                    }
                    else
                    {
                        pLocal18->n18 &= 0xFFFFFBFF;
                    }
                }
                if (pLocal18->n18 & 0x408)
                {
                    continue;
                }
                Object_140714440_6* pLocal20 = (Object_140714440_6*)pLocal18->p20;
                int nLocal21 = pLocal18->n00 + nLocal7;
                int nLocal22 = pLocal18->n04 + nLocal8 - pLocal20->n04;
                if (sub_0000000140715F30((Object_140715F30*)(&pLocal6->n14), nLocal21, nLocal22))
                {
                    int nLocal23 = pLocal17->n04 >> 3;
                    int nLocal24 = pLocal17->n08 >> 3;
                    Object_140714440_7 tLocal25;
                    if (nLocal4)
                    {
                        sub_0000000140715B10(&tLocal25, nLocal23, nLocal24, pLocal20->n04, nLocal11, nLocal5);
                    }
                    else
                    {
                        sub_0000000140715710((Object_140715710*)(&tLocal25), nLocal21, nLocal22, nLocal23, nLocal24, pLocal20->n04, nLocal11, nLocal5);
                    }
                    sub_000000014142AEC0(pLocal18->p20, &tLocal25, nLocal21, nLocal22, nLocal23, nLocal24, pLocal18->n3C, nLocal11, 0);
                    pLocal18->n18 |= 0x20000;
                }
            }
            pLocal14 = (Object_140714440_3*)(&pLocal14->n38);
        }
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140714910
void sub_0000000140714910(Object_140715020_2* pArg1, Object_140714910* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"FLOOR_DRAW::DrawAll");
    ((Object_140715020_2_in14910*)pArg1)->n00 = sub_00000001416CCAB0();
    ((Object_140715020_2_in14910*)pArg1)->n04 = sub_00000001416CC9D0();
    unsigned int nLocal2 = sub_0000000140369110();
    ((Object_140715020_2_in14910*)pArg1)->n08 = 0;
    ((Object_140715020_2_in14910*)pArg1)->n0C = 0;
    ((Object_140715020_2_in14910*)pArg1)->n10 = (int)(1e+03f * sub_0000000140492190());
    ((Object_140715020_2_in14910*)pArg1)->n28 = sub_00000001403F2ED0();
    ((Object_140715020_2_in14910*)pArg1)->p30 = pArg2;
    ((Object_140715020_2_in14910*)pArg1)->n38 = sub_0000000140715EA0(((Object_140715020_2_in14910*)pArg1)->n28);
    ((Object_140715020_2_in14910*)pArg1)->n3C = 0x7FFFFFFF;
    ((Object_140715020_2_in14910*)pArg1)->n40 = 0x80000000;
    ((Object_140715020_2_in14910*)pArg1)->n44 = 0x7FFFFFFF;
    ((Object_140715020_2_in14910*)pArg1)->n48 = 0x80000000;
    ((Object_140715020_2_in14910*)pArg1)->n4C = 80 - ((Object_140715020_2_in14910*)pArg1)->p30->n24;
    ((Object_140715020_2_in14910*)pArg1)->n50 = -80 - ((Object_140715020_2_in14910*)pArg1)->p30->n28;
    if (nLocal2 > ((Object_140715020_2_in14910*)pArg1)->n14 + 120)
    {
        ((Object_140715020_2_in14910*)pArg1)->n14 = nLocal2;
        if (((Object_140715020_2_in14910*)pArg1)->n10 != 0)
            ((Object_140715020_2_in14910*)pArg1)->n08 = 1;
    }
    if (sub_0000000140491DF0() && nLocal2 > ((Object_140715020_2_in14910*)pArg1)->n18 + 1000)
    {
        ((Object_140715020_2_in14910*)pArg1)->n18 = nLocal2;
        ((Object_140715020_2_in14910*)pArg1)->n0C = 1;
    }
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal3)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 293), 0));
        sub_0000000140490D60(&nLocal1);
        return;
    }
    else
        ((Object_140715020_2_in14910*)pArg1)->p20 = UNITS_GetSeed(pLocal3);
    ROOM* pLocal4 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal4)
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    Object_14090B890** pLocal5;
    int nLocal6;
    RoomGetClientRooms(pLocal4, (ROOM***)(&pLocal5), &nLocal6);
    int nLocal7 = RoomGetLevelID(pLocal4);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal3);
    Object_140714910_1* pLocal9 = (Object_140714910_1*)DATATBLS_GetLevelsTxtRecord(nLocal8, nLocal7);
    (void)(pLocal9 || (_wassert((wchar_t const*)L"ptLvlData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 313), 0));
    int nLocal10 = pLocal9->n17C == 0 ? 1 : 0;
    for (int nLocal11 = 0; nLocal11 < nLocal6; ++nLocal11)
    {
        Object_140714910_2 tLocal12;
        DUNGEON_GetRoomCoordinates(pLocal5[nLocal11], &tLocal12);
        for (unsigned int nLocal13 = 1; nLocal13 < 3; ++nLocal13)
        {
            int nLocal14 = nLocal10 == 0 && nLocal13 == 1 ? 1 : 0;
            int nLocal15;
            for (Object_140715020_in14910* pLocal16 = (Object_140715020_in14910*)DungeonGetRoomFloorTiles(pLocal5[nLocal11], &nLocal15); nLocal15 != 0; --nLocal15, ++pLocal16)
            {
                if ((unsigned int)(pLocal16->n18 & 0x1C000) >> 14 != nLocal13)
                    continue;
                int nLocal17 = pLocal16->n00 + ((Object_140715020_2_in14910*)pArg1)->n4C;
                int nLocal18 = pLocal16->n04 + ((Object_140715020_2_in14910*)pArg1)->n50;
                int nLocal19 = tLocal12.n00 + pLocal16->n08 * 5;
                int nLocal20 = tLocal12.n04 + pLocal16->n0C * 5;
                sub_0000000140715020((Object_140715020_2*)((Object_140715020_2_in14910*)pArg1), (Object_140715020*)pLocal16, nLocal14, nLocal17, nLocal18, nLocal19, nLocal20);
            }
        }
    }
    if (((Object_140715020_2_in14910*)pArg1)->n38 != 0)
    {
        int nLocal21 = ((Object_140715020_2_in14910*)pArg1)->n04 != 0 ? 33 : 30;
        int nLocal22 = ((Object_140715020_2_in14910*)pArg1)->n04 != 0 ? 23 : 25;
        UNIT* pLocal23 = UnitGetControl(UnitGetControlIndex());
        if (pLocal23)
        {
            int nLocal24 = UnitGetGameX(pLocal23);
            int nLocal25 = UnitGetGameY(pLocal23);
            if (nLocal24 - ((Object_140715020_2_in14910*)pArg1)->n3C < nLocal21)
            {
                int nLocal26 = ((Object_140715020_2_in14910*)pArg1)->n3C - 5;
                int nLocal27 = nLocal25;
                sub_0000000140715440((Object_140715350*)((Object_140715020_2_in14910*)pArg1), nLocal26, nLocal27, 0, -5);
            }
            if (((Object_140715020_2_in14910*)pArg1)->n40 - nLocal24 < nLocal22)
            {
                int nLocal28 = ((Object_140715020_2_in14910*)pArg1)->n40 + 5;
                int nLocal29 = nLocal25;
                sub_0000000140715440((Object_140715350*)((Object_140715020_2_in14910*)pArg1), nLocal28, nLocal29, 0, 5);
            }
            if (nLocal25 - ((Object_140715020_2_in14910*)pArg1)->n44 < nLocal21)
            {
                int nLocal30 = nLocal24;
                int nLocal31 = ((Object_140715020_2_in14910*)pArg1)->n44 - 5;
                sub_0000000140715440((Object_140715350*)((Object_140715020_2_in14910*)pArg1), nLocal30, nLocal31, -5, 0);
            }
            if (((Object_140715020_2_in14910*)pArg1)->n48 - nLocal25 < nLocal22)
            {
                int nLocal32 = nLocal24;
                int nLocal33 = ((Object_140715020_2_in14910*)pArg1)->n48 + 5;
                sub_0000000140715440((Object_140715350*)((Object_140715020_2_in14910*)pArg1), nLocal32, nLocal33, 5, 0);
            }
        }
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x0000000140715020
void sub_0000000140715020(Object_140715020_2* pArg1, Object_140715020* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg2->n18 & 0x408)
        return;
    if (!sub_0000000140715F30((Object_140715F30*)(&pArg1->p30->n14), nArg4, nArg5))
        return;
    Object_140715020_3* pLocal1 = pArg2->p20;
    if (pLocal1->n14 != 0)
        return;
    Object_1407155A0_in15020 tLocal2;
    if (pArg1->n04 != 0)
    {
        if (pLocal1->n06 & 0x100)
            sub_0000000140715940(&tLocal2, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
        else
            sub_0000000140715B10(&tLocal2, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
    }
    else if (pLocal1->n06 & 0x100)
        sub_00000001407155A0((Object_1407155A0*)(&tLocal2), nArg4, nArg5, pArg1->n28, pArg1->n00);
    else
        sub_0000000140715710((Object_140715710*)(&tLocal2), nArg4, nArg5, nArg6, nArg7, 0, pArg1->n28, pArg1->n00);
    sub_000000014142AEC0(pArg2->p20, &tLocal2, nArg4, nArg5, nArg6, nArg7, 255, pArg1->n28, nArg3);
    if (pLocal1->n06 & 2)
    {
        int nLocal3 = sub_0000000140491050(pArg1->p20, 0, 1000);
        int nLocal4 = nArg6 << 16;
        int nLocal5 = nArg7 << 16;
        if (pArg1->n08 != 0 && nLocal3 < pArg1->n10)
            sub_0000000140491950(nArg4, nArg5, nLocal4, nLocal5);
        if (pArg1->n0C != 0 && nLocal3 < 100)
            sub_0000000140491BB0(nArg4, nArg5, nLocal4, nLocal5);
    }
    sub_00000001407154F0((Object_1407154F0_1*)pArg1, (Object_1407154F0*)pArg2, nArg6, nArg7);
}

// 0x0000000140715350
void sub_0000000140715350(Object_140715350* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3 + 5;
    sub_00000001409D1500(&nLocal1, &nLocal2);
    nLocal2 += 40;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 226), 0));
    nLocal1 += pArg1->n4C;
    nLocal2 += pArg1->n50;
    void* pLocal3 = DUNGEON_GetTileDataFromAct((Object_14090B9C0*)gpGlobal_007A0634);
    if (pLocal3)
        sub_0000000140715020((Object_140715020_2*)pArg1, (Object_140715020*)pLocal3, 1, nLocal1, nLocal2, nArg2, nArg3);
}

// 0x0000000140715440
void sub_0000000140715440(Object_140715350* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    nArg2 = nArg2 / 5 * 5;
    nArg3 = nArg3 / 5 * 5;
    sub_0000000140715350(pArg1, nArg2, nArg3);
    sub_0000000140715350(pArg1, nArg2 + nArg4, nArg3 + nArg5);
    sub_0000000140715350(pArg1, nArg2 + nArg4 * 2, nArg3 + nArg5 * 2);
}

// 0x00000001407154F0
void sub_00000001407154F0(Object_1407154F0_1* pArg1, Object_1407154F0* pArg2, int nArg3, int nArg4)
{
    pArg2->n18 |= 0x20000;
    if (pArg1->n38 != 0)
    {
        if (nArg3 < pArg1->n3C)
            pArg1->n3C = nArg3;
        if (nArg3 > pArg1->n40)
            pArg1->n40 = nArg3;
        if (nArg4 < pArg1->n44)
            pArg1->n44 = nArg4;
        if (nArg4 > pArg1->n48)
            pArg1->n48 = nArg4;
    }
}

// 0x00000001407155A0
static void sub_00000001407155A0(Object_1407155A0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1407155A0* pLocal1 = pArg1;
    switch (nArg4)
    {
    case 1:
        nArg2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nArg2 += g_00000001499557E0 / 4;
    }
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
        {
            if (nArg5 == 0 || nLocal3 == 0 && nLocal2 == 0 || nLocal3 == 5 && nLocal2 == 0 || nLocal3 == 5 && nLocal2 == 5 || nLocal3 == 0 && nLocal2 == 5)
            {
                pLocal1->n04 = nArg2 + (nLocal3 - nLocal2 << 4);
                pLocal1->n08 = (nLocal3 + nLocal2) * 8 + nArg3;
                pLocal1->n00 = 255;
                pLocal1->n01 = 255;
                pLocal1->n03 = 255;
                pLocal1->n02 = 255;
            }
            ++pLocal1;
        }
    }
}

// 0x0000000140715710
static void sub_0000000140715710(Object_140715710* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    bool bLocal1 = sub_0000000140A09C00(gpGlobal_007A0634);
    Object_140715710* pLocal2 = pArg1;
    switch (nArg7)
    {
    case 1:
        nArg2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nArg2 += g_00000001499557E0 / 4;
    }
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
    sub_0000000140A09F10(gpGlobal_007A0634, &nLocal5, &nLocal3, &nLocal4);
    for (int nLocal6 = 0; nLocal6 < 6; ++nLocal6)
    {
        int nLocal7 = nArg5 + nLocal6 << 3;
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (nArg8 == 0 || nLocal8 == 0 && nLocal6 == 0 || nLocal8 == 5 && nLocal6 == 0 || nLocal8 == 5 && nLocal6 == 5 || nLocal8 == 0 && nLocal6 == 5)
            {
                int nLocal9 = nArg4 + nLocal8 << 3;
                pLocal2->n04 = nArg2 + (nLocal8 - nLocal6 << 4);
                pLocal2->n08 = (nLocal8 + nLocal6) * 8 + nArg3;
                if (nArg6 != 0)
                {
                    pLocal2->b00 = bLocal1;
                    pLocal2->n01 = nLocal5;
                    pLocal2->n03 = nLocal4;
                    pLocal2->n02 = nLocal3;
                }
                else
                    sub_0000000140469620(nLocal9, nLocal7, (Object_140469620_1*)(&pLocal2->b00), (Object_140469620_3*)(&pLocal2->n01), (Object_140469620_4*)(&pLocal2->n02), (Object_140469620_5*)(&pLocal2->n03));
            }
            ++pLocal2;
        }
    }
}

// 0x0000000140715940
static void sub_0000000140715940(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140715940* pLocal1 = (Object_140715940*)pArg1;
    int nLocal2 = 0;
    switch (nArg5)
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nLocal2 += g_00000001499557E0 / 4;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        int nLocal4 = nArg3 + nLocal3;
        int nLocal5 = 0;
        for (; nLocal5 < 6; ++nLocal5)
        {
            if (!nArg6 || (!nLocal5 && !nLocal3) || (nLocal5 == 5 && !nLocal3) || (nLocal5 == 5 && nLocal3 == 5) || (!nLocal5 && nLocal3 == 5))
            {
                int nLocal6 = nArg2 + nLocal5;
                sub_00000001411353A0(nLocal6 << 16, nLocal4 << 16, nArg4, &pLocal1->n04, (int*)(&pLocal1->n08));
                pLocal1->n04 += nLocal2;
                pLocal1->n00 = 255;
                pLocal1->n01 = 255;
                pLocal1->n03 = 255;
                pLocal1->n02 = 255;
            }
            pLocal1 = pLocal1 + 1;
        }
    }
}

// 0x0000000140715B10
static void sub_0000000140715B10(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140A09C00(gpGlobal_007A0634);
    Object_140715B10* pLocal2 = (Object_140715B10*)pArg1;
    int nLocal3 = 0;
    switch (nArg5)
    {
    case 1:
        nLocal3 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nLocal3 += g_00000001499557E0 / 4;
    }
    unsigned char nLocal6;
    unsigned char nLocal4;
    unsigned char nLocal5;
    sub_0000000140A09F10(gpGlobal_007A0634, &nLocal4, &nLocal5, &nLocal6);
    int nLocal7;
    int nLocal9;
    if (nArg4)
    {
        nLocal7 = 0;
        for (; nLocal7 < 6; ++nLocal7)
        {
            int nLocal8 = nArg3 + nLocal7;
            nLocal9 = 0;
            for (; nLocal9 < 6; ++nLocal9)
            {
                if (!nArg6 || (!nLocal9 && !nLocal7) || (nLocal9 == 5 && !nLocal7) || (nLocal9 == 5 && nLocal7 == 5) || (!nLocal9 && nLocal7 == 5))
                {
                    int nLocal10 = nArg2 + nLocal9;
                    sub_00000001411353A0(nLocal10 << 16, nLocal8 << 16, nArg4, &pLocal2->n04, (int*)(&pLocal2->n08));
                    pLocal2->n04 += nLocal3;
                    pLocal2->n00 = nLocal1;
                    pLocal2->n01 = nLocal4;
                    pLocal2->n03 = nLocal6;
                    pLocal2->n02 = nLocal5;
                }
                pLocal2 = (Object_140715B10*)(&pLocal2->n0C);
            }
        }
        return;
    }
    nLocal7 = 0;
    for (; nLocal7 < 6; ++nLocal7)
    {
        int nLocal11 = nArg3 + nLocal7;
        nLocal9 = 0;
        for (; nLocal9 < 6; ++nLocal9)
        {
            if (!nArg6 || (!nLocal9 && !nLocal7) || (nLocal9 == 5 && !nLocal7) || (nLocal9 == 5 && nLocal7 == 5) || (!nLocal9 && nLocal7 == 5))
            {
                int nLocal12 = nArg2 + nLocal9;
                sub_00000001411353A0(nLocal12 << 16, nLocal11 << 16, nArg4, &pLocal2->n04, (int*)(&pLocal2->n08));
                pLocal2->n04 += nLocal3;
                sub_0000000140469620(nLocal12 << 3, nLocal11 << 3, (Object_140469620_1*)(&pLocal2->n00), (Object_140469620_3*)(&pLocal2->n01), (Object_140469620_4*)(&pLocal2->n02), (Object_140469620_5*)(&pLocal2->n03));
            }
            pLocal2 = (Object_140715B10*)(&pLocal2->n0C);
        }
    }
}

// 0x0000000140715EA0
static int sub_0000000140715EA0(int nArg1)
{
    void* pLocal1 = UnitGetCenterRoom();
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    Object_140715EA0* pLocal3 = (Object_140715EA0*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())), nLocal2);
    int nLocal4 = pLocal3->n12;
    if (nLocal4 && !nArg1 && sub_00000001416CC840() == 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// 0x0000000140715F30
static int sub_0000000140715F30(Object_140715F30* pArg1, int nArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"ptRect", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 122), 0));
    return nArg2 >= pArg1->n00 && nArg2 < pArg1->n08 && nArg3 >= pArg1->n04 && nArg3 < pArg1->n0C ? 1 : 0;
}

