// Source/D2Common/Units/UnitUtil.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 25 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/UnitsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_1405DE0D0_1;
struct Object_1409A1EA0;
struct Object_1409A1EA0_1;
struct Object_1409A1EA0_2;
struct Object_1409A1EA0_3;
struct Object_1409A20F0;
struct Object_1409A20F0_1;
struct Object_1409A20F0_2;
struct Object_1409A20F0_3;
struct Object_1409A2380;
struct Object_1409A2890;
struct Object_1409A3C10;
struct Object_1409A3C10_1;
struct Object_1409A3DB0;
struct Object_1409A3DB0_1;
struct Object_1409A3DB0_2;
struct Object_1409A3F40;
struct Object_1409A3FA0;
struct Object_1409A4020;
struct Object_1409A40D0;
struct Object_1409A40D0_Arg3;
struct Object_1409A4230;
struct Object_1409A43E0;
struct Object_1409A4460;
struct Object_1409A4460_1;
struct Object_1409A44E0;
struct Object_1409A45E0;
struct Object_1409A4B50;
struct Object_1409A4B50_1;
struct Object_1409A4C40;
struct Room_140263330;


typedef int (*Fn_1409A2930)(bool, void*, void*);
typedef int (*Fn_1409A2E60)(bool, void*, void*);
struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; ROOM* pRoom; };
struct Object_1409A1EA0
{
    unsigned char n00;                  // 0x00
};
struct Object_1409A1EA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1409A1EA0_2
{
    void* _unk0x00[4];
};
struct Object_1409A1EA0_3
{
    void* _unk0x00[4];
};
struct Object_1409A20F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_1409A20F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1409A20F0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1409A20F0_3
{
    void* _unk0x00[4];
};
struct Object_1409A2380
{
    void* _unk0x00[2];
};
struct Object_1409A2890
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409A3C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A3C10_1
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Object_1409A3DB0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1409A3DB0_1
{
    int n00;                            // 0x00
};
struct Object_1409A3DB0_2
{
    Object_1409A3DB0_1* p00;            // 0x00
};
struct Object_1409A3F40
{
    char _unk0x00[0x1C];
};
struct Object_1409A3FA0
{
    char _unk0x00[0x1C];
};
struct Object_1409A4020
{
    char _unk0x00[0x1C];
};
struct Object_1409A40D0
{
    char _unk0x00[0x1C];
};
struct Object_1409A40D0_Arg3
{
    char _unk0x00[0x20];
};
struct Object_1409A4230
{
    char _unk0x00[0x1C];
};
struct Object_1409A43E0
{
    int _unk0x00[7];
};
struct Object_1409A4460
{
    char _unk0x00[0x1C];
};
struct Object_1409A4460_1
{
    char _unk0x00[0x1C];
};
struct Object_1409A44E0
{
    char _unk0x00[0x1C];
};
struct Object_1409A45E0
{
    char _unk0x00[0x1C];
};
struct Object_1409A4B50
{
    char _unk0x00[0x1C];
};
struct Object_1409A4B50_1
{
    Object_1409A4B50* p00;                  // 0x00
    long long n08;                          // 0x08
};

extern int g_0000000145CCA2A0[];   // 0x0000000145CCA2A0


void* sub_00000001409A2930(unsigned char nArg1, UNIT* pArg2, Fn_1409A2930 pArg3, void* pArg4);   // 0x00000001409A2930
void* sub_00000001409A2E60(unsigned char nArg1, ROOM* hRoom, int nArg3, int nArg4, int (*pArg5)(bool, void*, void*), void* pArg6, int nSize, int nArg8);   // 0x00000001409A2E60

static int sub_00000001409A34E0(UNIT* pArg1, int nArg2);
static bool sub_00000001409A3C10(Object_1409A3C10_1* pArg1, Object_1409A3C10* pArg2);
static bool sub_00000001409A3DB0(Object_1409A3DB0_2* pArg1, Object_1409A3DB0* pArg2);
bool sub_00000001409A3E00(void* pArg1, unsigned int* pArg2, unsigned int* pArg3);
static unsigned char sub_00000001409A40D0(Object_1409A40D0* pArg1, Object_1409A40D0* pArg2, void* pArg3);
static void* sub_00000001409A4230(Object_1409A4230* pArg1, Object_1409A4230* pArg2, void* pArg3, unsigned char nArg4);
static void* sub_00000001409A44E0(Object_1409A44E0* pArg1, Object_1409A44E0* pArg2, void* pArg3);
static void* sub_00000001409A45E0(Object_1409A45E0* pArg1, Object_1409A45E0* pArg2, void* pArg3, unsigned char nArg4);

inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409A1EA0
int sub_00000001409A1EA0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int aLocal7[7] = { nArg2, nArg3, nArg4, 0 };
    Object_1409A1EA0 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pArg1);
    void* pLocal5 = sub_00000001405DDAA0(pArg1);
    void* pLocal6 = sub_00000001409A4300(pLocal5, pLocal4, aLocal7, nLocal3);
    Object_1409A1EA0_1 tLocal9 = {};
    unsigned char nLocal8 = tLocal9.n00;
    unsigned char nLocal10 = nLocal8;
    void* pLocal11 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pArg1);
    void* pLocal12 = sub_00000001405DDAA0(pArg1);
    void* pLocal13 = sub_00000001409A46B0(pLocal12, pLocal11, aLocal7, nLocal10);
    Object_1409A1EA0_2 tLocal15;
    Object_1409A1EA0_3 tLocal14;
    tLocal15 = *(Object_1409A1EA0_2*)sub_00000001409A47F0(&tLocal14, &nArg2, &nArg3, &nArg4, &pArg5);
    bool nLocal16 = !sub_00000001409A4140(pLocal6, pLocal13, &tLocal15);
    if (!nLocal16)
    {
        LogWrite("JustHitWouldTrack", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp", 533, "Blocking castid:%u for unit %u:%u", nArg2, nArg3, nArg4);
    }
    return nLocal16;
}

// 0x00000001409A20F0
int sub_00000001409A20F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_1409A20F0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n08 = nArg4;
    tLocal1.n0C = nArg5 + nArg6;
    tLocal1.n10 = nArg7;
    tLocal1.n14 = nArg8;
    tLocal1.n18 = nArg9;
    Object_1409A20F0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409A4B30(pArg1);
    void* pLocal6 = sub_00000001409A4B10(pArg1);
    Object_1409A4C40* pLocal7 = (Object_1409A4C40*)sub_00000001409A4230((Object_1409A4230*)pLocal6, (Object_1409A4230*)pLocal5, &tLocal1, nLocal4);
    Object_1409A20F0_2 tLocal8 = {};
    unsigned char nLocal9 = tLocal8.n00;
    unsigned char nLocal10 = nLocal9;
    void* pLocal11 = sub_00000001409A4B30(pArg1);
    void* pLocal12 = sub_00000001409A4B10(pArg1);
    void* pLocal13 = sub_00000001409A45E0((Object_1409A45E0*)pLocal12, (Object_1409A45E0*)pLocal11, &tLocal1, nLocal10);
    Object_1409A20F0_3 tLocal14;
    if (((bool(*)(void*, void*, Object_1409A40D0_Arg3))sub_00000001409A40D0)(pLocal7, pLocal13, *(Object_1409A40D0_Arg3*)sub_00000001409A4780(&tLocal14, &nArg2, &nArg3, &nArg4, &nArg5)))
        return 0;
    LogWrite((char const*)"JustHitTryTrack", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp", 508, (char const*)"Tracking castid:%u, for %u:%u, expire in %u after frame %u", nArg2, nArg3, nArg4, nArg6, tLocal1.n0C);
    sub_00000001409A4C40((Object_1409A4C40**)pArg1, pLocal7, sub_00000001409A43D0(&tLocal1));
    return 1;
}

// 0x00000001409A2380
void* sub_00000001409A2380(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409A4B30(pArg1);
    Object_1409A2380 tLocal2;
    void* pLocal3 = *(void**)sub_00000001409A4860(&tLocal2, &nArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_00000001409A4B30(pArg1);
    void* pLocal6 = sub_00000001409A4B10(pArg1);
    void* pLocal7 = sub_00000001409A44E0((Object_1409A44E0*)pLocal6, (Object_1409A44E0*)pLocal5, pLocal4);
    return sub_00000001409A4B50((Object_1409A4B50_1*)pArg1, pLocal7, pLocal1);
}

// 0x00000001409A2420
int sub_00000001409A2420(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014041DF40(nArg2 - UnitGetGameX(pArg1));
    int nLocal2 = sub_000000014041DF40(nArg3 - UnitGetGameY(pArg1));
    int nFirstSizeX = GetCachedSizeX(pArg1);
    int nSecondSizeX = nArg4;
    if (nLocal1 < 8 && nLocal2 < 8 && nFirstSizeX < 4 && nSecondSizeX < 4)
    {
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
        D2_ASSERT(nFirstSizeX < 4);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
        D2_ASSERT(nSecondSizeX < 4);
        int nLocal3 = g_0000000145CCA2A0[nLocal1 + nLocal2 * 8];
        if (nLocal3 < 0)
            return 0;
        if (nFirstSizeX == 3 || nSecondSizeX == 3)
            --nLocal3;
        if (nLocal3 < 0)
            nLocal3 = 0;
        if (nFirstSizeX <= 1 || nSecondSizeX <= 1)
            ++nLocal3;
        return nLocal3;
    }
    int nLocal4 = nFirstSizeX / 2;
    nLocal1 -= sub_000000014041DF40(nLocal4 + nSecondSizeX / 2);
    int nLocal5 = nFirstSizeX / 2;
    nLocal2 -= sub_000000014041DF40(nLocal5 + nSecondSizeX / 2);
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 < 0)
        nLocal2 = 0;
    return nLocal1 > nLocal2 ? nLocal2 + nLocal1 * 2 : nLocal1 + nLocal2 * 2;
}

// 0x00000001409A2640
int sub_00000001409A2640(UNIT* first,UNIT* second){int size=GetCachedSizeX(second);int y=UnitGetGameY(second);int x=UnitGetGameX(second);return sub_00000001409A2420(first,x,y,size);}

// 0x00000001409A26A0
int sub_00000001409A26A0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = sub_000000014041DF40(nLocal1 - UnitGetGameX(pArg1));
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = sub_000000014041DF40(nLocal3 - UnitGetGameY(pArg1));
    int nLocal5 = GetCachedSizeX(pArg1);
    int nLocal6 = GetCachedSizeX(pArg2);
    int nLocal7 = nLocal5 / 2;
    nLocal2 -= nLocal7 + nLocal6 / 2;
    int nLocal8 = nLocal5 / 2;
    nLocal4 -= nLocal8 + nLocal6 / 2;
    if (nLocal2 < 0)
        nLocal2 = 0;
    if (nLocal4 < 0)
        nLocal4 = 0;
    return nLocal2 > nLocal4 ? (nLocal4 + nLocal2 * 2) / 2 : (nLocal2 + nLocal4 * 2) / 2;
}

// 0x00000001409A27E0
int sub_00000001409A27E0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_000000014041DF40(nArg2 - UnitGetGameX(pArg1));
    int nLocal2 = sub_000000014041DF40(nArg3 - UnitGetGameY(pArg1));
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 < 0)
        nLocal2 = 0;
    return nLocal1 > nLocal2 ? (nLocal2 + nLocal1 * 2) / 2 : (nLocal1 + nLocal2 * 2) / 2;
}

// 0x00000001409A2890
int sub_00000001409A2890(UNIT* pArg1, Object_1409A2890* pArg2, int nArg3)
{
    int nLocal1 = sub_000000014041DF40(pArg2->n00 - UnitGetGameX(pArg1));
    int nLocal2 = sub_000000014041DF40(pArg2->n04 - UnitGetGameY(pArg1));
    return nLocal1 * nLocal1 + nLocal2 * nLocal2 <= nArg3 * nArg3 ? 1 : 0;
}

// 0x00000001409A2930
void* sub_00000001409A2930(unsigned char nArg1, UNIT* pArg2, Fn_1409A2930 pArg3, void* pArg4)
{
    int nSrcSize = GetCachedSizeX(pArg2);
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(nSrcSize < 4);
    if (nSrcSize <= 0 || nSrcSize >= 4)
        return nullptr;
    nSrcSize = (nSrcSize - 1) * 3;
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return nullptr;
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    void** pLocal3;
    int nLocal4;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal3), &nLocal4);
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (!sub_00000001409A33D0(pLocal3[nLocal5], nLocal1, nLocal2, 2))
            continue;
        UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal3[nLocal5]);
        while (pLocal6)
        {
            if (sub_00000001409A34E0(pLocal6, 448))
            {
                int nLocal7 = GetCachedSizeX(pLocal6);
                nLocal7 = nLocal7 < 3 ? nLocal7 : 3;
                if (nLocal7 > 0)
                {
                    int nLocal8 = 0;
                    int nLocal9 = UnitGetGameX(pLocal6);
                    int nLocal10 = UnitGetGameY(pLocal6);
                    int nLocal11;
                    int nLocal12;
                    int nLocal13;
                    int nLocal14;
                    switch (nSrcSize + nLocal7 - 1)
                    {
                    case 0:
                        if (nLocal1 == nLocal9 && nLocal2 == nLocal10)
                            nLocal8 = 1;
                        break;
                    case 1:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 2:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 3:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 4:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 2)
                            nLocal8 = 1;
                        break;
                    case 5:
                        nLocal13 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal14 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal13 <= 2 && nLocal14 <= 1 || nLocal14 <= 2 && nLocal13 <= 1)
                            nLocal8 = 1;
                        break;
                    case 6:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 7:
                        nLocal11 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal12 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal11 <= 2 && nLocal12 <= 1 || nLocal12 <= 2 && nLocal11 <= 1)
                            nLocal8 = 1;
                        break;
                    case 8:
                        if (nLocal1 >= nLocal9 - 2 && nLocal1 <= nLocal9 + 2 && nLocal2 >= nLocal10 - 2 && nLocal2 <= nLocal10 + 2)
                            nLocal8 = 1;
                        break;
                    default:
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
                        D2_ASSERT(0);
                    }
                    if (nLocal8 != 0 && pLocal6 != pArg2 && pArg3(*(bool*)&nArg1, pLocal6, pArg4))
                        return pLocal6;
                }
            }
            pLocal6 = sub_00000001409F4150(pLocal6);
        }
    }
    return nullptr;
}

// 0x00000001409A2E60
void* sub_00000001409A2E60(unsigned char nArg1, ROOM* hRoom, int nArg3, int nArg4, int (*pArg5)(bool, void*, void*), void* pArg6, int nSize, int nArg8)
{
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return nullptr;
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT(nSize < 4);
    if (nSize <= 0 || nSize >= 4)
        return nullptr;
    nSize = (nSize - 1) * 3;
    void** pLocal3;
    int nLocal4;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal3), &nLocal4);
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (!sub_00000001409A33D0(pLocal3[nLocal5], nLocal1, nLocal2, 2))
            continue;
        UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal3[nLocal5]);
        while (pLocal6)
        {
            if (sub_00000001409A34E0(pLocal6, nArg8))
            {
                int nLocal7 = GetCachedSizeX(pLocal6);
                nLocal7 = nLocal7 < 3 ? nLocal7 : 3;
                if (nLocal7 > 0)
                {
                    int nLocal8 = 0;
                    int nLocal9 = UnitGetGameX(pLocal6);
                    int nLocal10 = UnitGetGameY(pLocal6);
                    int nLocal11;
                    int nLocal12;
                    int nLocal13;
                    int nLocal14;
                    switch (nSize + nLocal7 - 1)
                    {
                    case 0:
                        if (nLocal1 == nLocal9 && nLocal2 == nLocal10)
                            nLocal8 = 1;
                        break;
                    case 1:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 2:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 3:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 1)
                            nLocal8 = 1;
                        break;
                    case 4:
                        if (sub_000000014041DF40(nLocal1 - nLocal9) + sub_000000014041DF40(nLocal2 - nLocal10) <= 2)
                            nLocal8 = 1;
                        break;
                    case 5:
                        nLocal13 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal14 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal13 <= 2 && nLocal14 <= 1 || nLocal14 <= 2 && nLocal13 <= 1)
                            nLocal8 = 1;
                        break;
                    case 6:
                        if (nLocal1 >= nLocal9 - 1 && nLocal1 <= nLocal9 + 1 && nLocal2 >= nLocal10 - 1 && nLocal2 <= nLocal10 + 1)
                            nLocal8 = 1;
                        break;
                    case 7:
                        nLocal11 = sub_000000014041DF40(nLocal1 - nLocal9);
                        nLocal12 = sub_000000014041DF40(nLocal2 - nLocal10);
                        if (nLocal11 <= 2 && nLocal12 <= 1 || nLocal12 <= 2 && nLocal11 <= 1)
                            nLocal8 = 1;
                        break;
                    case 8:
                        if (nLocal1 >= nLocal9 - 2 && nLocal1 <= nLocal9 + 2 && nLocal2 >= nLocal10 - 2 && nLocal2 <= nLocal10 + 2)
                            nLocal8 = 1;
                        break;
                    default:
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
                        D2_ASSERT(0);
                    }
                    if (nLocal8 != 0 && pArg5(*(bool*)&nArg1, pLocal6, pArg6))
                        return pLocal6;
                }
            }
            pLocal6 = sub_00000001409F4150(pLocal6);
        }
    }
    return nullptr;
}

// 0x00000001409A3360
void sub_00000001409A3360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1 || UnitGetType(pArg1))
        return;
    sub_00000001404AC0E0(pArg1, 1);
    PLAYER_SetPlayerMode(nArg2, pArg1, nArg3, nArg4, nArg5);
}

// 0x00000001409A34E0
static int sub_00000001409A34E0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = pArg1->dwAnimMode;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (nLocal1 == 0 || nLocal1 == 17)
            return 0;
        return nArg2 & 0x80 ? 1 : 0;
    case 1:
        if (nLocal1 == 0 || nLocal1 == 12)
            return 0;
        return nArg2 & 0x100 ? 1 : 0;
    case 2:
        return nArg2 & 0x400 ? 1 : 0;
    case 3:
        return nArg2 & 0x40 ? 1 : 0;
    case 4:
        return nArg2 & 0x200 ? 1 : 0;
    }
    return 0;
}

// 0x00000001409A3C10
static bool sub_00000001409A3C10(Object_1409A3C10_1* pArg1, Object_1409A3C10* pArg2)
{
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
    D2_ASSERT_TEXT(pArg2->n00 == *pArg1->p00, "e.castId == castId");
    return pArg2->n04 == *pArg1->p08 && pArg2->n08 == *pArg1->p10 && pArg2->n0C >= *pArg1->p18;
}

// 0x00000001409A3DB0
static bool sub_00000001409A3DB0(Object_1409A3DB0_2* pArg1, Object_1409A3DB0* pArg2)
{
    return pArg2->n0C < pArg1->p00->n00;
}

// 0x00000001409A3E00
bool sub_00000001409A3E00(void* pArg1, unsigned int* pArg2, unsigned int* pArg3)
{
    return *pArg2 < *pArg3;
}

// 0x00000001409A3F40
void sub_00000001409A3F40(Object_1409A3F40** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x00000001409A3FA0
void* sub_00000001409A3FA0(Object_1409A3FA0* pArg1, Object_1409A3FA0* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x00000001409A4020
void sub_00000001409A4020(Object_1409A4020* pArg1, Object_1409A4020* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409A40D0
static unsigned char sub_00000001409A40D0(Object_1409A40D0* pArg1, Object_1409A40D0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001409A3C10((Object_1409A3C10_1*)pArg3, (Object_1409A3C10*)pArg1))
            return 1;
    }
    return 0;
}

// 0x00000001409A4230
static void* sub_00000001409A4230(Object_1409A4230* pArg1, Object_1409A4230* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1409A4230* pLocal1 = pArg1;
        sub_00000001409A4050(&pLocal1, (void*)((long long)sub_00000001409A41B0(pArg1, pArg2) / 2));
        if (sub_00000001409A3EF0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x00000001409A43E0
void* sub_00000001409A43E0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 28;
    memcpy(pArg3, pArg1, nLocal1 * 28);
    return &((Object_1409A43E0*)pArg3)[nLocal1];
}

// 0x00000001409A4460
void* sub_00000001409A4460(Object_1409A4460* pArg1, Object_1409A4460* pArg2, Object_1409A4460_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_1409A4460_1*)sub_00000001409A43D0(pArg2);
    }
    return pArg3;
}

// 0x00000001409A44E0
static void* sub_00000001409A44E0(Object_1409A44E0* pArg1, Object_1409A44E0* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_00000001409A3DB0((Object_1409A3DB0_2*)(&pArg3), (Object_1409A3DB0*)pArg1))
            break;
        ++pArg1;
    }
    Object_1409A44E0* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_00000001409A3DB0((Object_1409A3DB0_2*)(&pArg3), (Object_1409A3DB0*)pArg1))
        {
            *pLocal1 = *(Object_1409A44E0*)sub_00000001409A43D0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x00000001409A45E0
static void* sub_00000001409A45E0(Object_1409A45E0* pArg1, Object_1409A45E0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1409A45E0* pLocal1 = pArg1;
        sub_00000001409A4050(&pLocal1, (void*)((long long)sub_00000001409A41B0(pArg1, pArg2) / 2));
        if (!sub_00000001409A3E50(&nArg4, pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x00000001409A4B50
void* sub_00000001409A4B50(Object_1409A4B50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409A4B50* pLocal3 = (Object_1409A4B50*)sub_00000001409A43E0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014037F860(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

