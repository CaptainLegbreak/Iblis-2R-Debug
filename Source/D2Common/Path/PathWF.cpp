// Source/D2Common/Path/PathWF.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/PathPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PathCoordStrc;
struct D2PathInfoStrc;
struct D2PathStrc;
struct D2RoomStrc;
struct Object_140B7D740;
struct Object_140B7DBD0;
struct Object_140B7DBD0_1;
struct Object_140B7DBD0_2;
struct Object_140B7DBD0_3;
struct Object_140B7DBD0_4;
struct Object_140B7DBD0_5;
struct Object_140B7E180;
struct Object_140B7E180_1;
struct Object_140B7E180_2;
struct Object_140B7E180_3;
struct Object_140B7E180_4;
struct Object_140B7E180_5;
struct Object_140B7E180_6;
struct Object_140B7E180_7;
struct Object_140B7E180_8;
struct Object_140B7E280;
struct Object_140B7E280_1;
struct Object_140B7E280_2;
struct Object_140B7E280_3;
struct Object_140B7E280_4;
struct Object_140B7E280_5;
struct Object_140B7E280_6;
struct Object_140B7E280_7;
struct Object_140B7E280_8;
struct Object_140B7E280_9;
struct Object_140B7EA10;
struct Object_140B7EA10_1;
struct Object_140B7EA10_2;


struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2PathInfoStrc
{
    D2PathCoordStrc tStart;                 // 0x00
    D2PathCoordStrc tTarget;                // 0x04
    D2RoomStrc* pStartRoom;                 // 0x08
    char _unk0x10[0x20];
    int nCollisionPattern;                  // 0x30
    int nCollisionMask;                     // 0x34
    D2PathStrc* ptPath;                     // 0x38
};
struct D2PathStrc
{
    char _unk0x00[0x40];
    UNIT* hUnit;                            // 0x40
    int dwFlags;                            // 0x48
    char _unk0x4C[0x24];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x45];
    unsigned char nSteps;                   // 0xBD
    char ab0BE[10];                         // 0xBE
    D2PathCoordStrc atPoints[123];          // 0xC8
    D2PathCoordStrc tLastTarget;            // 0x2B4
    unsigned char ab2B8[200];               // 0x2B8
    unsigned char nSaved;                   // 0x380
    unsigned char bSaved;                   // 0x381
};
struct Object_140B7D740
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140B7DBD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    int n30;                            // 0x30
    int n34;                            // 0x34
    Object_140B7DBD0_1* p38;            // 0x38
};
struct Object_140B7DBD0_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_140B7DBD0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_140B7DBD0_3
{
    char _unk0x00[0x2B4];
    int n2B4;                           // 0x2B4
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140B7DBD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B7DBD0_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7E180
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};
struct Object_140B7E180_1
{
    int n00;                            // 0x00
};
struct Object_140B7E180_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B7E180_4
{
    int _unk0x00[1];
};
struct Object_140B7E180_3
{
    char _unk0x00[0x4];
    Object_140B7E180_4 a04[1];
};
struct Object_140B7E180_6
{
    int _unk0x00[1];
};
struct Object_140B7E180_5
{
    char _unk0x00[0x4];
    Object_140B7E180_6 a04[1];
};
struct Object_140B7E180_7
{
    int n00;                            // 0x00
};
struct Object_140B7E180_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140B7E280_7
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_140B7E280
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    Object_140B7E280_7 a30[1];
};
struct Object_140B7E280_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int a30[201];
    unsigned char n354;                 // 0x354
    char _unk0x355[0xB];
    int n360;                           // 0x360
    int n364;                           // 0x364
    unsigned short n368;                // 0x368
    unsigned short n36A;                // 0x36A
    unsigned short n36C;                // 0x36C
    unsigned short n36E;                // 0x36E
    int n370;                           // 0x370
    char _unk0x374[0x4];
    void* p378;                         // 0x378
    void* p380;                         // 0x380
    int n388;                           // 0x388
    int n38C;                           // 0x38C
    int a390[201];
    unsigned char n6B4;                 // 0x6B4
    char _unk0x6B5[0xB];
};
struct Object_140B7E280_2
{
    int n00;                            // 0x00
};
struct Object_140B7E280_3
{
    int n00;                            // 0x00
};
struct Object_140B7E280_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7E280_4
{
    Object_140B7E280_5 a00[1];
};
struct Object_140B7E280_6
{
    int _unk0x00[1];
};
struct Object_140B7E280_9
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7E280_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x24];
    Object_140B7E280_9 a30[1];
};
struct Object_140B7EA10
{
    int _unk0x00[1];
};
struct Object_140B7EA10_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7EA10_1
{
    Object_140B7EA10_2 a00[1];
};

extern int g_0000000145CFF0E0[];   // 0x0000000145CFF0E0
extern Object_140B7DBD0_4 g_0000000145CFEF90[];   // 0x0000000145CFEF90
extern char g_0000000145CFF170[];   // 0x0000000145CFF170
extern char g_0000000145CFF1C0[];   // 0x0000000145CFF1C0
extern char g_0000000145CFF210[];   // 0x0000000145CFF210
extern char g_0000000145CFF260[];   // 0x0000000145CFF260



static int sub_0000000140B7D6F0(int nArg1, int nArg2);
static int sub_0000000140B7D740(unsigned int nArg1, unsigned int nArg2, Object_140B7D740* pArg3, int nArg4, int* pArg5, int nArg6);
static int sub_0000000140B7DB70(unsigned int nArg1, unsigned int nArg2);
static int sub_0000000140B7DBD0(Object_140B7DBD0* pArg1, Object_140B7DBD0_2* pArg2);
static void sub_0000000140B7E180(Object_140B7E180_5* pArg1, Object_140B7E180_1* pArg2, Object_140B7E180_7* pArg3, int nArg4, Object_140B7E180* pArg5, int nArg6);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B7D300
int sub_0000000140B7D300(D2PathInfoStrc* ptPathInfo)
{
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
    D2_ASSERT((UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER));
    D2PathStrc* ptPath = ptPathInfo->ptPath;
    D2RoomStrc* pStartRoom = ptPathInfo->pStartRoom;
    int nCollisionPattern = ptPathInfo->nCollisionPattern;
    int nCollisionMask = ptPathInfo->nCollisionMask;
    int nPoints = 0;
    D2PathCoordStrc tStart = ptPathInfo->tStart;
    D2PathCoordStrc tTarget = ptPathInfo->tTarget;
    D2PathCoordStrc tHere = tStart;
    int nMaxSteps = ptPath->nSteps;
    if (ptPath->hTarget && ptPath->nSteps < 40)
        nMaxSteps = 40;
    bool bSaved = false;
    D2PathCoordStrc atPoints[80];
    if (ptPath->bSaved && ptPath->nSaved > 0 && (tHere.nX != ptPath->tLastTarget.nX || tHere.nY != ptPath->tLastTarget.nY))
    {
        D2PathCoordStrc tFound;
        if (((unsigned char(*)(D2PathCoordStrc, D2PathCoordStrc, void*, int, D2PathCoordStrc*))sub_0000000140B08640)(tHere, ptPath->tLastTarget, ptPath->ab2B8, ptPath->nSaved, &tFound) && (((int(*)(D2PathStrc*, D2PathCoordStrc*))sub_0000000140B08BD0)(ptPath, &tFound) || tHere.nX != tFound.nX || tHere.nY != tFound.nY))
        {
            tHere = tFound;
            atPoints[nPoints] = tFound;
            ++nPoints;
            bSaved = true;
            if (tFound.nX == tTarget.nX && tFound.nY == tTarget.nY)
                return ((int(*)(D2PathCoordStrc, D2PathCoordStrc*, D2PathCoordStrc*, int, bool))sub_0000000140B7EA10)(tStart, ptPath->atPoints, atPoints, nPoints, bSaved);
        }
    }
    int nPoint = nPoints;
    int nDirection;
    nPoints = ((int(*)(D2PathCoordStrc, D2PathCoordStrc, D2PathCoordStrc*, int, int*, int))sub_0000000140B7D740)(tHere, tTarget, atPoints, nMaxSteps, &nDirection, nPoints);
    if (nPoints <= 2)
        return 0;
    while (nPoint < nPoints)
    {
        if (sub_0000000140A35850(pStartRoom, atPoints[nPoint].nX, atPoints[nPoint].nY, nCollisionPattern, nCollisionMask))
        {
            int nBlocked = nPoint;
            if (!((int(*)(D2PathInfoStrc*, D2PathCoordStrc, D2PathCoordStrc*, int*, int*, int, int))sub_0000000140B7E280)(ptPathInfo, tHere, atPoints, &nPoint, &nPoints, nMaxSteps - nPoint, nDirection))
                return ((int(*)(D2PathCoordStrc, D2PathCoordStrc*, D2PathCoordStrc*, int, bool))sub_0000000140B7EA10)(tStart, ptPath->atPoints, atPoints, nPoint, bSaved);
        }
        tHere = atPoints[nPoint];
        ++nPoint;
    }
    if (nPoints == 0)
        return 0;
    return ((int(*)(D2PathCoordStrc, D2PathCoordStrc*, D2PathCoordStrc*, int, bool))sub_0000000140B7EA10)(tStart, ptPath->atPoints, atPoints, nPoints, bSaved);
}

// 0x0000000140B7D6F0
static int sub_0000000140B7D6F0(int nArg1, int nArg2)
{
    int nLocal1 = *(unsigned short*)&nArg1 - *(unsigned short*)&nArg2;
    int nLocal2 = *(unsigned short*)((char*)&nArg1 + 2) - *(unsigned short*)((char*)&nArg2 + 2);
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}

// 0x0000000140B7D740
static int sub_0000000140B7D740(unsigned int nArg1, unsigned int nArg2, Object_140B7D740* pArg3, int nArg4, int* pArg5, int nArg6)
{
    *pArg5 = 0;
    --nArg4;
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = nArg6;
    int nLocal4;
    if (nLocal1 < 0)
    {
        nLocal1 = -nLocal1;
        nLocal4 = -1;
    }
    else
        nLocal4 = 1;
    int nLocal5;
    if (nLocal2 < 0)
    {
        nLocal2 = -nLocal2;
        nLocal5 = -1;
    }
    else
        nLocal5 = 1;
    int nLocal6;
    unsigned short nLocal7;
    unsigned short nLocal8;
    if (nLocal1 == 0)
    {
        if (nLocal2 > 0)
        {
            nLocal8 = (unsigned short)nArg1;
            nLocal7 = *(short*)((char*)&nArg1 + 2);
            *pArg5 = nLocal5 > 0 ? 2 : 0;
            if (nLocal2 > nArg4)
            {
                pArg3[nLocal3].n00 = 0;
                return nLocal3;
            }
            nLocal6 = nLocal2;
            while (nLocal2 != 0)
            {
                nLocal7 += nLocal5;
                pArg3[nLocal3].n00 = nLocal8;
                pArg3[nLocal3].n02 = nLocal7;
                ++nLocal3;
                --nLocal2;
            }
        }
        else
            nLocal6 = 0;
    }
    else
    {
        nLocal8 = (unsigned short)nArg1;
        nLocal7 = *(short*)((char*)&nArg1 + 2);
        if (nLocal2 == 0)
        {
            *pArg5 = nLocal4 > 0 ? 1 : 3;
            if (nLocal1 > nArg4)
            {
                pArg3[nLocal3].n00 = 0;
                return nLocal3;
            }
            nLocal6 = nLocal1;
            while (nLocal1 != 0)
            {
                nLocal8 += nLocal4;
                pArg3[nLocal3].n00 = nLocal8;
                pArg3[nLocal3].n02 = nLocal7;
                ++nLocal3;
                --nLocal1;
            }
        }
        else
        {
            int nLocal9;
            int nLocal10;
            if (nLocal1 >= nLocal2)
            {
                *pArg5 = nLocal4 > 0 ? 1 : 3;
                if (nLocal1 > nArg4)
                {
                    pArg3[nLocal3].n00 = 0;
                    return nLocal3;
                }
                nLocal6 = nLocal1;
                nLocal9 = 0;
                nLocal10 = nLocal1;
                while (nLocal10 != 0)
                {
                    nLocal8 += nLocal4;
                    nLocal9 += nLocal2;
                    if (nLocal9 >= nLocal1)
                    {
                        nLocal9 -= nLocal1;
                        nLocal7 += nLocal5;
                    }
                    pArg3[nLocal3].n00 = nLocal8;
                    pArg3[nLocal3].n02 = nLocal7;
                    ++nLocal3;
                    --nLocal10;
                }
            }
            else
            {
                *pArg5 = nLocal5 > 0 ? 2 : 0;
                if (nLocal2 > nArg4)
                {
                    pArg3[nLocal3].n00 = 0;
                    return nLocal3;
                }
                nLocal6 = nLocal2;
                nLocal9 = nLocal2;
                nLocal10 = 0;
                while (nLocal9 != 0)
                {
                    nLocal7 += nLocal5;
                    nLocal10 += nLocal1;
                    if (nLocal10 >= nLocal2)
                    {
                        nLocal10 -= nLocal2;
                        nLocal8 += nLocal4;
                    }
                    pArg3[nLocal3].n00 = nLocal8;
                    pArg3[nLocal3].n02 = nLocal7;
                    ++nLocal3;
                    --nLocal9;
                }
            }
        }
    }
    pArg3[nLocal3].n00 = 0;
    return nLocal3;
}

// 0x0000000140B7DB70
static int sub_0000000140B7DB70(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = (nLocal2 + 1) * 3 + nLocal1 + 1;
    return g_0000000145CFF0E0[nLocal3];
}

// 0x0000000140B7DBD0
static int sub_0000000140B7DBD0(Object_140B7DBD0* pArg1, Object_140B7DBD0_2* pArg2)
{
    void* pLocal1 = pArg1->p08;
    Object_140B7DBD0_3* pLocal2 = (Object_140B7DBD0_3*)pArg1->p38;
    int nLocal3 = pArg1->n30;
    int nLocal4 = pArg1->n34;
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
    D2_ASSERT_TEXT((!UnitGetType((UNIT*)pArg1->p38->p40) || UnitGetType((UNIT*)pArg1->p38->p40) == 1), "(UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER)");
    pArg2->n10 = 0;
    int nLocal5 = 2;
    unsigned char aLocal11[] = { 0, 0 };
    if (pLocal2->n381 && pLocal2->n380 > 0)
    {
        int nLocal6 = pArg2->n00;
        int nLocal7 = 0;
        for (; nLocal7 < 2; ++nLocal7)
        {
            nLocal6 = ((int*)pArg2->p20)[nLocal6];
            unsigned short nLocal8 = (unsigned short)(pArg2->n08 + g_0000000145CFEF90[nLocal6].n00);
            unsigned short nLocal9 = (unsigned short)(pArg2->n0A + g_0000000145CFEF90[nLocal6].n04);
            Object_140B7DBD0_5 tLocal10;
            tLocal10.n00 = nLocal8;
            tLocal10.n02 = nLocal9;
            if (sub_0000000140B08950(*(int*)((char*)&tLocal10 + 0), pLocal2->n2B4, (int*)(&pLocal2->n2B8), pLocal2->n380))
            {
                if (!sub_0000000140A35850((D2RoomStrc*)pLocal1, nLocal8, nLocal9, nLocal3, nLocal4))
                {
                    pArg2->n0C = nLocal8;
                    pArg2->n0E = nLocal9;
                    pArg2->n00 = nLocal6;
                    return 1;
                }
                aLocal11[nLocal7] = 1;
            }
        }
    }
    pArg2->n0C = (unsigned short)(pArg2->n08 + g_0000000145CFEF90[pArg2->n00].n00);
    pArg2->n0E = (unsigned short)(pArg2->n0A + g_0000000145CFEF90[pArg2->n00].n04);
    if (!sub_0000000140A35850((D2RoomStrc*)pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
    {
        return 1;
    }
    if (!aLocal11[0])
    {
        pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
        pArg2->n0C = (unsigned short)(pArg2->n08 + g_0000000145CFEF90[pArg2->n00].n00);
        pArg2->n0E = (unsigned short)(pArg2->n0A + g_0000000145CFEF90[pArg2->n00].n04);
        if (!sub_0000000140A35850((D2RoomStrc*)pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
        {
            return 1;
        }
    }
    if (!aLocal11[1])
    {
        pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
        pArg2->n0C = (unsigned short)(pArg2->n08 + g_0000000145CFEF90[pArg2->n00].n00);
        pArg2->n0E = (unsigned short)(pArg2->n0A + g_0000000145CFEF90[pArg2->n00].n04);
        if (!sub_0000000140A35850((D2RoomStrc*)pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
        {
            return 1;
        }
    }
    pArg2->n10 = 1;
    pArg2->n00 = ((int*)pArg2->p20)[pArg2->n00];
    pArg2->n0C = (unsigned short)(pArg2->n08 + g_0000000145CFEF90[pArg2->n00].n00);
    pArg2->n0E = (unsigned short)(pArg2->n0A + g_0000000145CFEF90[pArg2->n00].n04);
    if (!sub_0000000140A35850((D2RoomStrc*)pLocal1, pArg2->n0C, pArg2->n0E, nLocal3, nLocal4))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140B7E180
static void sub_0000000140B7E180(Object_140B7E180_5* pArg1, Object_140B7E180_1* pArg2, Object_140B7E180_7* pArg3, int nArg4, Object_140B7E180* pArg5, int nArg6)
{
    int nLocal1 = pArg5->n04 - (nArg6 - pArg2->n00) - 1;
    memcpy(&((Object_140B7E180_2*)(&((Object_140B7E180_3*)((int*)pArg1 + nArg6))->a04[nLocal1]))->n00, &pArg1->a04[nArg6], (long long)(pArg3->n00 - nArg6 - 1) << 2);
    memcpy(&((Object_140B7E180_8*)((int*)pArg1 + pArg2->n00))->n00, &pArg5->n30, (long long)pArg5->n04 << 2);
    pArg3->n00 += nLocal1;
    pArg2->n00 = nArg6 + nLocal1 + 1;
}

// 0x0000000140B7E280
int sub_0000000140B7E280(D2PathInfoStrc* pArg1, int nArg2, Object_140B7E280_4* pArg3, Object_140B7E280_2* pArg4, Object_140B7E280_3* pArg5, int nArg6, int nArg7)
{
    Object_140B7E280_1 tLocal2;
    tLocal2.n360 = 0;
    tLocal2.n364 = 0;
    tLocal2.n368 = 0;
    tLocal2.n36A = 0;
    tLocal2.n36C = 0;
    tLocal2.n36E = 0;
    tLocal2.n370 = 0;
    tLocal2.p378 = g_0000000145CFF170;
    tLocal2.p380 = g_0000000145CFF210;
    tLocal2.n388 = 0;
    tLocal2.n38C = 0;
    __stosb((unsigned char*)((char*)&tLocal2 + 912), 0, 804);
    __stosb((unsigned char*)(&tLocal2.n6B4), 0, 4);
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    tLocal2.n08 = 0;
    tLocal2.n0A = 0;
    tLocal2.n0C = 0;
    tLocal2.n0E = 0;
    tLocal2.n10 = 0;
    tLocal2.p18 = g_0000000145CFF1C0;
    tLocal2.p20 = g_0000000145CFF260;
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    __stosb((unsigned char*)((char*)&tLocal2 + 48), 0, 804);
    __stosb((unsigned char*)(&tLocal2.n354), 0, 4);
    Object_140B7E280* pLocal1 = (Object_140B7E280*)(&tLocal2.n360);
    Object_140B7E280_8* pLocal3 = (Object_140B7E280_8*)(&tLocal2);
    int nLocal4 = sub_0000000140B7DB70(nArg2, ((int*)pArg3)[pArg4->n00]);
    tLocal2.n360 = nLocal4 + 1;
    tLocal2.n00 = nLocal4 + 7;
    *(int*)((char*)&tLocal2 + 8) = nArg2;
    *(int*)((char*)&tLocal2 + 872) = *(int*)((char*)&tLocal2 + 8);
    do
    {
        if (!pLocal1->n2C)
        {
            if (sub_0000000140B7DBD0((Object_140B7DBD0*)pArg1, (Object_140B7DBD0_2*)pLocal1))
            {
                if (pLocal1->n04 > 0)
                {
                    int nLocal5 = -1;
                    switch (nArg7)
                    {
                    case 0:
                    {
                        nLocal5 = *(unsigned short*)((char*)&nArg2 + 2) - pLocal1->n0E;
                        break;
                    }
                    case 1:
                    {
                        nLocal5 = pLocal1->n0C - *(unsigned short*)&nArg2;
                        break;
                    }
                    case 2:
                    {
                        nLocal5 = pLocal1->n0E - *(unsigned short*)((char*)&nArg2 + 2);
                        break;
                    }
                    case 3:
                    {
                        nLocal5 = *(unsigned short*)&nArg2 - pLocal1->n0C;
                    }
                    }
                    if (nLocal5 > 0)
                    {
                        nLocal5 = nLocal5 + pArg4->n00 - 1;
                        if (nLocal5 < pArg5->n00 && pLocal1->n0C == pArg3->a00[nLocal5].n00 && pLocal1->n0E == pArg3->a00[nLocal5].n02)
                        {
#line 506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
                            D2_ASSERT_TEXT(pLocal1->n04 < nArg6, "ptCurrPath->nLoopLen < nMaxLength");
                            *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + (long long)pLocal1->n04 * 4 + 48) = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                            ++pLocal1->n04;
                            pLocal1->a30[pLocal1->n04].n00 = 0;
                            sub_0000000140B7E180((Object_140B7E180_5*)pArg3, (Object_140B7E180_1*)pArg4, (Object_140B7E180_7*)pArg5, nArg6, (Object_140B7E180*)pLocal1, nLocal5);
                            return pLocal1->n04;
                        }
                    }
                }
                if (pLocal3->n04 > 1)
                {
                    if (pLocal1->n28)
                    {
                        if (pLocal1->n0C == pLocal3->a30[pLocal1->n28 - 2].n00 && pLocal1->n0E == pLocal3->a30[pLocal1->n28 - 2].n02)
                        {
                            pArg3->a00[pArg4->n00].n00 = 0;
                            pArg5->n00 = pArg4->n00;
                            return 0;
                        }
                        pLocal1->n28 = 0;
                    }
                    if (pLocal1->n0C == pLocal3->n08 && pLocal1->n0E == pLocal3->n0A)
                    {
                        pLocal1->n28 = pLocal3->n04;
                    }
                }
                *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + (long long)pLocal1->n04 * 4 + 48) = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                ++pLocal1->n04;
                *(Object_140B7E280_6*)&pLocal1->n08 = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                pLocal1->n00 = ((int*)pLocal1->p18)[pLocal1->n00];
                if (pLocal1->n04 >= nArg6 - pArg5->n00 - 1)
                {
                    pLocal1->n2C = 1;
                }
            }
            else
            {
                pLocal1->n2C = 1;
            }
        }
        if (!pLocal1->n28)
        {
            sub_0000000140B7E130(&pLocal1, &pLocal3);
        }
    } while (!tLocal2.n38C && !tLocal2.n2C);
    if (nArg6 > 80)
    {
        pArg3->a00[pArg4->n00].n00 = 0;
        pArg5->n00 = pArg4->n00;
        return 0;
    }
    int nLocal6 = sub_0000000140B7D6F0(tLocal2.a390[tLocal2.n364 - 1], (*(int*)&pArg1->tTarget));
    int nLocal7 = sub_0000000140B7D6F0(tLocal2.a30[tLocal2.n04 - 1], (*(int*)&pArg1->tTarget));
    int nLocal8 = sub_0000000140B7D6F0((*(int*)&pArg1->tStart), (*(int*)&pArg1->tTarget));
    if (nLocal7 <= nLocal6)
    {
        if (nLocal8 < nLocal7)
        {
            return 0;
        }
        int nLocal9 = pArg4->n00;
        int nLocal10 = 0;
        for (; nLocal10 < tLocal2.n04; ++nLocal9, ++nLocal10)
        {
            *(Object_140B7E280_6*)&((int*)pArg3)[nLocal9] = *(Object_140B7E280_6*)&tLocal2.a30[nLocal10];
        }
        pArg4->n00 += tLocal2.n04;
    }
    else
    {
        if (nLocal8 < nLocal6)
        {
            return 0;
        }
        int nLocal11 = pArg4->n00;
        int nLocal12 = 0;
        for (; nLocal12 < tLocal2.n364; ++nLocal11, ++nLocal12)
        {
            *(Object_140B7E280_6*)&((int*)pArg3)[nLocal11] = *(Object_140B7E280_6*)&tLocal2.a390[nLocal12];
        }
        pArg4->n00 += tLocal2.n364;
    }
    pArg5->n00 = pArg4->n00;
    pArg3->a00[pArg4->n00].n00 = 0;
    return pLocal1->n04;
}

// 0x0000000140B7EA10
int sub_0000000140B7EA10(int nArg1, D2PathCoordStrc* pArg2, Object_140B7EA10_1* pArg3, int nArg4, unsigned char nArg5)
{
    if (nArg4 < 2)
    {
        if (nArg4 == 1)
        {
            *(Object_140B7EA10*)&((int*)pArg2)[0] = *(Object_140B7EA10*)&((int*)pArg3)[0];
            return 1;
        }
        return 0;
    }
    int nLocal2 = 0;
    int nLocal1 = 0;
    if (nArg5)
    {
        *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
        ++nLocal1;
        nArg1 = ((int*)pArg3)[nLocal2];
        ++nLocal2;
    }
    int nLocal3 = pArg3->a00[nLocal2].n00 - *(unsigned short*)&nArg1;
    int nLocal4 = pArg3->a00[nLocal2].n02 - *(unsigned short*)((char*)&nArg1 + 2);
    int nLocal5 = 0;
    while (nLocal2 < nArg4 - 1)
    {
        int nLocal6 = pArg3->a00[nLocal2 + 1].n00 - pArg3->a00[nLocal2].n00;
        int nLocal7 = pArg3->a00[nLocal2 + 1].n02 - pArg3->a00[nLocal2].n02;
        if (nLocal6 == nLocal3 && nLocal7 == nLocal4)
        {
            ++nLocal5;
        }
        else
        {
            if (nLocal5 > 0)
            {
                *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
                ++nLocal1;
                nLocal5 = 0;
            }
            else
            {
                if (nLocal3 == nLocal6 || nLocal4 == nLocal7)
                {
                    *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
                    ++nLocal1;
                    nLocal5 = 0;
                }
                else
                {
                    nLocal5 = 1;
                    nLocal6 = -2;
                }
            }
        }
        nLocal3 = nLocal6;
        nLocal4 = nLocal7;
        ++nLocal2;
    }
    if (nLocal2 < nArg4)
    {
        *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
        ++nLocal1;
    }
    return nLocal1;
}

