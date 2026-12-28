// Source/D2Client/Draw/dWall.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Client/DrawPrivate.h"


struct D2DrlgActStrc;
struct Object_140469620_1;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_140716760;
struct Object_140716760_1;
struct Object_140716760_2;
struct Object_140716820;
struct Object_140716820_1;
struct Object_140716820_2;
struct Object_140716820_3;
struct Object_140716820_4;
struct Object_1407169D0;
struct Object_1407169D0_1;
struct Object_1407169D0_2;
struct Object_1407169D0_3;
struct Object_1407169D0_4;
struct Object_140716BD0;
struct Object_140716D00;
struct Object_140716D00_1;
struct Object_140716D90;
struct Object_140716D90_1;
struct Object_140716D90_2;
struct Object_140716D90_3;
struct Object_140716D90_4;
struct Object_140716D90_5;
struct Object_1407170F0;
struct Object_1407170F0_1;
struct Object_1407170F0_2;
struct Object_1407170F0_3;
struct Object_1407170F0_4;
struct Object_1407175D0;
struct Object_1407175D0_2;


struct Object_140716760
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140716760_1
{
    char _unk0x00[0x17718];
    Object_140716760_2* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_140716760_2
{
    char _unk0x00[0x38];
};
struct Object_140716820
{
    void* _unk0x00[2];
};
struct Object_140716820_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140716820_2
{
    char _unk0x00[0x17718];
    Object_140716820_3* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_140716820_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_140716820_4* p20;                // 0x20
    char _unk0x28[0x10];
};
struct Object_140716820_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    Object_140716820_4* p18;                // 0x18
};
struct Object_1407169D0
{
    void* _unk0x00[2];
};
struct Object_1407169D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1407169D0_2
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    char _unk0x17720[0x4];
    int n17724;                         // 0x17724
};
struct Object_1407169D0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
};
struct Object_1407169D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140716BD0
{
    void* _unk0x00[3];
};
struct Object_140716D00
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x28];
};
struct Object_140716D00_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x28];
};
struct Object_140716D90
{
    char _unk0x00[0x30];
    Object_140716D90_1* p30;                // 0x30
};
struct Object_140716D90_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140716D90_2* p10;                // 0x10
    Object_140716D90_1* p18;                // 0x18
};
struct Object_140716D90_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    long long n40;                          // 0x40
};
struct Object_140716D90_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140716D90_4
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140716D90_5
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_1407170F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1407170F0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1407170F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    long long n40;                      // 0x40
};
struct Object_1407170F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1407170F0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x18];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1407175D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                          // 0x10
};
struct Object_1407175D0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

extern char g_0000000145C7F6F8[];   // 0x0000000145C7F6F8
extern char g_0000000145C7F720[];   // 0x0000000145C7F720
extern unsigned char g_0000000149978DF0;   // 0x0000000149978DF0
extern char g_0000000145C7F6D0[];   // 0x0000000145C7F6D0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149E8D6E9;   // 0x0000000149E8D6E9
extern unsigned char g_0000000149E8D6EA;   // 0x0000000149E8D6EA
extern unsigned char g_0000000149E8D6EB;   // 0x0000000149E8D6EB
extern bool g_0000000149E8D6EC;   // 0x0000000149E8D6EC
extern int g_0000000145C7EDA0[];   // 0x0000000145C7EDA0
extern Object_140716D00_1 g_0000000149978A30[];   // 0x0000000149978A30
extern Object_140716D00 g_0000000149978C10[];   // 0x0000000149978C10



static void* sub_0000000140716D00(unsigned int* pArg1, int* pArg2, int nArg3);
static void sub_0000000140716D90(Object_140716D90* pArg1, Object_140716D90_5* pArg2);
static void sub_00000001407170F0(Object_1407170F0* pArg1, int nArg2, Object_1407170F0_4* pArg3);
static void sub_00000001407175D0(Object_1407175D0* pArg1, Object_1407175D0_2* pArg2, int nArg3);


// 0x0000000140716760
void sub_0000000140716760(Object_140716760* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 385), 0));
    Object_140716760* pLocal1 = pArg1;
    Object_140716760_1* pLocal2 = (Object_140716760_1*)(&pLocal1->n48);
    int nLocal3 = pLocal2->n17724;
    int nLocal4 = nLocal3 * nLocal3;
    Object_140716760_2* pLocal5 = pLocal2->p17718;
    while (nLocal4-- != 0)
    {
        sub_0000000140716D90((Object_140716D90*)pLocal5, (Object_140716D90_5*)pLocal1);
        ++pLocal5;
    }
}

// 0x0000000140716820
void dWallPass(Object_140716820_1* pArg1)
{
    Object_140716820 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145C7F6F8, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dWallPass");
    (void)(pArg1 || (_wassert((wchar_t const*)L"hView", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 351), 0));
    Object_140716820_1* pLocal3 = pArg1;
    Object_140716820_2* pLocal4 = (Object_140716820_2*)(&pLocal3->n48);
    int nLocal5 = pLocal4->n17724;
    int nLocal6 = nLocal5 * nLocal5;
    Object_140716820_3* pLocal7 = pLocal4->p17718;
    while (nLocal6-- != 0)
    {
        if (pLocal7->p18)
            sub_00000001407170F0((Object_1407170F0*)pLocal7, 0, (Object_1407170F0_4*)pLocal3);
        for (Object_140716820_4* pLocal8 = pLocal7->p20; pLocal8; pLocal8 = pLocal8->p18)
        {
            unsigned char nLocal9;
            unsigned char nLocal10;
            unsigned char nLocal11;
            unsigned char nLocal12;
            sub_0000000140469620(pLocal8->n04, pLocal8->n08, (Object_140469620_1*)(&nLocal12), (Object_140469620_3*)(&nLocal11), (Object_140469620_4*)(&nLocal10), (Object_140469620_5*)(&nLocal9));
            int nLocal13 = nLocal12 | nLocal11 << 8 | nLocal10 << 16 | nLocal9 << 24;
            sub_000000014065B480(pLocal8->p10, nLocal13, 0);
        }
        ++pLocal7;
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001407169D0
void dShadowPass(void* pArg1)
{
    Object_1407169D0 tLocal1;
    ZoneScoped(&tLocal1, g_0000000145C7F720, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dShadowPass");
    pArg1 || (_wassert(L"hView", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 460), 0);
    Object_1407169D0_1* pLocal3 = (Object_1407169D0_1*)pArg1;
    Object_1407169D0_2* pLocal4 = (Object_1407169D0_2*)(&pLocal3->n48);
    int nLocal5 = pLocal4->n17724;
    int nLocal6 = nLocal5 * nLocal5;
    Object_1407169D0_3* pLocal7 = (Object_1407169D0_3*)pLocal4->p17718;
    int nLocal8 = sub_00000001403F2ED0();
    int nLocal9;
    while ((nLocal9 = nLocal6, --nLocal6, nLocal9))
    {
        Object_1407169D0_4* pLocal10 = (Object_1407169D0_4*)pLocal7->p10;
        for (; pLocal10; pLocal10 = (Object_1407169D0_4*)pLocal10->p18)
        {
            if (!UnitGetType((UNIT*)pLocal10->p10) && !g_0000000149978DF0)
            {
                continue;
            }
            if (!(pLocal10->n00 & 3))
            {
                unsigned char nLocal12;
                unsigned char nLocal13;
                unsigned char nLocal11;
                unsigned char nLocal14;
                sub_0000000140469620(pLocal10->n04, pLocal10->n08, (Object_140469620_1*)(&nLocal11), (Object_140469620_3*)(&nLocal12), (Object_140469620_4*)(&nLocal13), (Object_140469620_5*)(&nLocal14));
                int nLocal15 = nLocal11 | nLocal12 << 8 | nLocal13 << 16 | nLocal14 << 24;
                sub_000000014065B480(pLocal10->p10, nLocal15, 0);
            }
            else
            {
                sub_00000001407175D0((Object_1407175D0*)pLocal10, (Object_1407175D0_2*)pLocal3, nLocal8);
            }
        }
        if (pLocal7->p18)
        {
            sub_00000001407170F0((Object_1407170F0*)pLocal7, 1, (Object_1407170F0_4*)pLocal3);
        }
        pLocal7 = pLocal7 + 1;
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140716BD0
void dInitWallDraw(unsigned char nArg1)
{
    Object_140716BD0 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145C7F6D0, 1);
    sub_0000000140A09F10(gpGlobal_007A0634, &g_0000000149E8D6E9, &g_0000000149E8D6EA, &g_0000000149E8D6EB);
    g_0000000149E8D6EC = sub_0000000140A09C00(gpGlobal_007A0634);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal2);
        if (pLocal3)
        {
            bool bLocal4;
            unsigned char nLocal5;
            unsigned char nLocal6;
            unsigned char nLocal7;
            sub_000000014090B7B0(nArg1, pLocal3, &bLocal4, &nLocal7, &nLocal6, &nLocal5);
            if (nLocal7 || nLocal6 || nLocal5)
            {
                g_0000000149E8D6EC = bLocal4;
                g_0000000149E8D6E9 = nLocal7;
                g_0000000149E8D6EA = nLocal6;
                g_0000000149E8D6EB = nLocal5;
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140716D00
static void* sub_0000000140716D00(unsigned int* pArg1, int* pArg2, int nArg3)
{
    unsigned int* pLocal1 = pArg1;
    *pArg2 = g_0000000145C7EDA0[(unsigned long long)*pLocal1];
    if (nArg3 != 0)
        return &(&g_0000000149978C10[(unsigned long long)*pLocal1])->ap00[0];
    else
        return &(&g_0000000149978A30[(unsigned long long)*pLocal1])->ap00[0];
}

// 0x0000000140716D90
static void sub_0000000140716D90(Object_140716D90* pArg1, Object_140716D90_5* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sIterateInvertedWallList");
    if (!pArg1->p30)
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    int nLocal2 = sub_00000001403F2ED0();
    int nLocal3 = sub_00000001416CC9D0();
    unsigned int nLocal4 = sub_0000000143701630();
    for (Object_140716D90_1* pLocal5 = pArg1->p30; pLocal5; pLocal5 = pLocal5->p18)
    {
        Object_140716D90_2* pLocal6 = pLocal5->p10;
        if (pLocal6->n38 & 4 && (long long)(unsigned long long)nLocal4 >= pLocal6->n40)
        {
            pLocal6->n38 &= -5;
            pLocal6->n18 |= 8;
        }
        int nLocal7 = pLocal6->n38 & 1;
        if (pLocal6->n18 & 0x408)
            continue;
        if (!(pLocal6->n18 & 0x1C000))
            continue;
        int nLocal8 = 0;
        unsigned int nLocal9;
        Object_140716D90_3* pLocal10 = (Object_140716D90_3*)sub_0000000140716D00((unsigned int*)(pLocal6->p20), (int*)(&nLocal9), nLocal7);
        Object_140716D90_4 tLocal12;
        for (unsigned int nLocal11 = 0; nLocal11 < nLocal9; ++nLocal11)
        {
            int nLocal13 = pLocal10[(unsigned long long)nLocal11].n00 * 8 + pLocal5->n04;
            int nLocal14 = pLocal10[(unsigned long long)nLocal11].n04 * 8 + pLocal5->n08;
            unsigned char nLocal15;
            unsigned char nLocal16;
            unsigned char nLocal17;
            unsigned char nLocal18;
            sub_0000000140469620(nLocal13, nLocal14, (Object_140469620_1*)(&nLocal18), (Object_140469620_3*)(&nLocal17), (Object_140469620_4*)(&nLocal16), (Object_140469620_5*)(&nLocal15));
            nLocal18 = (unsigned char)(nLocal18 > 0 ? nLocal18 : 0);
            tLocal12.an00[(unsigned long long)nLocal11] = nLocal18 | nLocal17 << 8 | nLocal16 << 16 | nLocal15 << 24;
        }
        unsigned char nLocal19 = pLocal6->n3C;
        int nLocal20;
        int nLocal21;
        if (nLocal3 != 0)
        {
            nLocal20 = pLocal5->n04;
            nLocal21 = pLocal5->n08;
        }
        else
        {
            nLocal20 = pLocal6->n00 - pArg2->n24 + pArg2->n04;
            nLocal21 = pLocal6->n04 - pArg2->n28 + pArg2->n08;
        }
        if (nLocal19 != 255)
            nLocal8 = sub_000000014142B760(pLocal6->p20, nLocal20, nLocal21, &tLocal12, nLocal2, nLocal19);
        else
            nLocal8 = sub_000000014142B650(pLocal6->p20, nLocal20, nLocal21, &tLocal12, nLocal2);
        if (nLocal8 != 0)
            pLocal6->n18 |= 0x20000;
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x00000001407170F0
static void sub_00000001407170F0(Object_1407170F0* pArg1, int nArg2, Object_1407170F0_4* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sIterateWallList");
    int nLocal2 = sub_00000001403F2ED0();
    int nLocal3 = sub_00000001416CC9D0();
    void* pLocal4 = sub_0000000143701610();
    !nArg2 || nArg2 == 1 || (_wassert(L"fOnlyDrawShadowLayer == 0 || fOnlyDrawShadowLayer == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 227), 0);
    Object_1407170F0_1* pLocal5 = (Object_1407170F0_1*)pArg1->p18;
    for (; pLocal5; pLocal5 = (Object_1407170F0_1*)pLocal5->p18)
    {
        Object_1407170F0_2* pLocal6 = (Object_1407170F0_2*)pLocal5->p10;
        pLocal6->n28 != 15 || (_wassert(L"ptTile->eTileType != BASE_ROOF", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 233), 0);
        if (pLocal6->n38 & 2)
        {
            if ((long long)pLocal4 >= pLocal6->n40)
            {
                pLocal6->n38 &= 0xFFFFFFFD;
                pLocal6->n3C = pLocal6->n3E;
            }
            else
            {
                void* pLocal7 = (void*)(500 - (pLocal6->n40 - (long long)pLocal4));
                int nLocal8 = pLocal6->n3E - pLocal6->n3D;
                pLocal6->n3C = (unsigned char)(long long)((char*)((void*)(void*)(unsigned long long)(unsigned int)pLocal6->n3D) + (long long)pLocal7 * (long long)nLocal8 / 500);
            }
            if (!pLocal6->n3C)
            {
                pLocal6->n18 |= 0x400;
            }
            else
            {
                pLocal6->n18 &= 0xFFFFFBFF;
            }
        }
        if (pLocal6->n38 & 4 && (long long)pLocal4 >= pLocal6->n40)
        {
            pLocal6->n38 &= 0xFFFFFFFB;
            pLocal6->n18 |= 8;
        }
        int nLocal10 = pLocal6->n38 & 1;
        if (pLocal6->n18 & 0x408)
        {
            continue;
        }
        if (nArg2 == ((pLocal6->n18 & 0x1C000) != 0))
        {
            continue;
        }
        int nLocal11 = 0;
        int nLocal13;
        void* pLocal12 = sub_0000000140716D00((unsigned int*)pLocal6->p20, &nLocal13, nLocal10);
        unsigned int nLocal14 = 0;
        int aLocal22[8];
        for (; nLocal14 < (unsigned int)nLocal13; ++nLocal14)
        {
            int nLocal15 = pLocal5->n04 + ((Object_1407170F0_3*)pLocal12)[nLocal14].n00 * 8;
            int nLocal16 = pLocal5->n08 + ((Object_1407170F0_3*)pLocal12)[nLocal14].n04 * 8;
            unsigned char nLocal19;
            unsigned char nLocal17;
            unsigned char nLocal18;
            unsigned char nLocal20;
            sub_0000000140469620(nLocal15, nLocal16, (Object_140469620_1*)(&nLocal17), (Object_140469620_3*)(&nLocal18), (Object_140469620_4*)(&nLocal19), (Object_140469620_5*)(&nLocal20));
            int nLocal21;
            if (nLocal17 > 0)
            {
                nLocal21 = nLocal17;
            }
            else
            {
                nLocal21 = 0;
            }
            nLocal17 = *(unsigned char*)((char*)&nLocal21 + 0);
            aLocal22[nLocal14] = nLocal17 | nLocal18 << 8 | nLocal19 << 16 | nLocal20 << 24;
        }
        unsigned char nLocal23 = pLocal6->n3C;
        int nLocal24;
        int nLocal25;
        if (nLocal3)
        {
            nLocal24 = pLocal5->n04;
            nLocal25 = pLocal5->n08;
        }
        else
        {
            nLocal24 = pLocal6->n00 - pArg3->n24 + pArg3->n04;
            nLocal25 = pLocal6->n04 - pArg3->n28 + pArg3->n08;
        }
        if (nLocal23 != 255)
        {
            nLocal11 = sub_000000014142B760(pLocal6->p20, nLocal24, nLocal25, aLocal22, nLocal2, nLocal23);
        }
        else
        {
            nLocal11 = sub_000000014142B650(pLocal6->p20, nLocal24, nLocal25, aLocal22, nLocal2);
        }
        if (nLocal11)
        {
            pLocal6->n18 |= 0x20000;
        }
    }
    sub_0000000140490D60(&nLocal1);
}

// 0x00000001407175D0
static void sub_00000001407175D0(Object_1407175D0* pArg1, Object_1407175D0_2* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001416CC9D0();
    if (pArg1->n00 & 1 && sub_0000000140FFCA80())
    {
        if (nLocal1 != 0)
            sub_000000014142B870(pArg1->p10->pDrlgAct, pArg1->n04, pArg1->n08, 4, nArg3);
        else
        {
            int nLocal2 = pArg1->p10->dwUnitType - pArg2->n24 + pArg2->n04;
            int nLocal3 = pArg1->p10->dwClassId - pArg2->n28 + pArg2->n08;
            sub_000000014142B870(pArg1->p10->pDrlgAct, nLocal2, nLocal3, 4, nArg3);
        }
        return;
    }
    if (pArg1->n00 & 2)
    {
        sub_000000014053A580(pArg1->p10);
        return;
    }
    if (pArg1->n00 & 0)
    {
        unsigned char nLocal4;
        unsigned char nLocal5;
        unsigned char nLocal6;
        unsigned char nLocal7;
        sub_0000000140469620(pArg1->n04, pArg1->n08, (Object_140469620_1*)(&nLocal7), (Object_140469620_3*)(&nLocal6), (Object_140469620_4*)(&nLocal5), (Object_140469620_5*)(&nLocal4));
        int nLocal8 = nLocal7 | nLocal6 << 8 | nLocal5 << 16 | nLocal4 << 24;
        sub_000000014065B480(pArg1->p10, nLocal8, 0);
    }
}

