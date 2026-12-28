// Source/D2Client/Unit/MonClient.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include <intrin.h>
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Client/UnitPrivate.h"


struct D2DynamicPathStrc;
struct D2DynamicPathStrc_inAE680;
struct D2MonStats2Txt;
struct Object_1404AD4E0;
struct Object_1404AD4E0_1;
struct Object_1404AD780;
struct Object_1404ADBD0;
struct Object_1404AE0A0;
struct Object_1404AE170;
struct Object_1404AE240;
struct Object_1404AE440;
struct Object_1404AE5B0;
struct Object_1404AEA20;
struct Object_1404AED40;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct UnitEvent_140112F10;
struct UnitEvent_140112FC0;


typedef void* (*Fn_1404AD6A0)(void*, void*, void*, void*);
struct D2DynamicPathStrc
{
    unsigned short wOffsetX; // 0x00
    unsigned short wPosX;    // 0x02
    unsigned short wOffsetY; // 0x04
    unsigned short wPosY;    // 0x06
};
struct D2DynamicPathStrc_inAE680 { unsigned short wOffsetX,wPosX,wOffsetY,wPosY; };
struct D2MonStats2Txt
{
    char _unk0x00[0x8];
    char nSizeX;                            // 0x08
};
struct Object_1404AD4E0
{
    char _unk0x00[0xD4];
    short anD4[1];                          // 0xD4
    char _unk0xD6[0x6];
    short anDC[1];                          // 0xDC
    char _unk0xDE[0x6];
    short anE4[1];                          // 0xE4
};
struct Object_1404AD4E0_1
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
};
struct Object_1404AD780
{
    int n00;                            // 0x00
};
struct Object_1404ADBD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_1404AE0A0
{
    int n00;                            // 0x00
};
struct Object_1404AE170
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_1404AE240
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_1404AE440
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_1404AE5B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_1404AEA20
{
    Object_1404AEA20** p00;                 // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x3C];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_1404AED40
{
    unsigned char n00;                  // 0x00
};
struct UnitEvent_140112F10
{
    int nX;                 // 0x00
    int nPad04;
    int nY;                 // 0x08
    char aRest[0x2C];       // 0x0C
};
struct UnitEvent_140112FC0
{
    int nX;                 // 0x00
    int nPad04;
    int nY;                 // 0x08
    char aRest[0x2C];       // 0x0C
};

extern void* g_0000000149D5E1D0[];   // 0x0000000149D5E1D0

template<unsigned long long N> struct Raw_L;
template<> struct Raw_L<1> { typedef char T; static __forceinline void Put(volatile void* p, char v) { __iso_volatile_store8((volatile char*)p, v); } static __forceinline char Get(const volatile void* p) { return __iso_volatile_load8((const volatile char*)p); } };
template<> struct Raw_L<2> { typedef short T; static __forceinline void Put(volatile void* p, short v) { __iso_volatile_store16((volatile short*)p, v); } static __forceinline short Get(const volatile void* p) { return __iso_volatile_load16((const volatile short*)p); } };
template<> struct Raw_L<4> { typedef int T; static __forceinline void Put(volatile void* p, int v) { __iso_volatile_store32((volatile int*)p, v); } static __forceinline int Get(const volatile void* p) { return __iso_volatile_load32((const volatile int*)p); } };
template<> struct Raw_L<8> { typedef __int64 T; static __forceinline void Put(volatile void* p, __int64 v) { __iso_volatile_store64((volatile __int64*)p, v); } static __forceinline __int64 Get(const volatile void* p) { return __iso_volatile_load64((const volatile __int64*)p); } };
template<class D, class V> __forceinline void Put_L(D& d, V v) { D t = (D)v; Raw_L<sizeof(D)>::Put(&d, *(typename Raw_L<sizeof(D)>::T*)&t); }
template<class V> __forceinline void Put_L(float& d, V v) { _mm_store_ss(&d, _mm_set_ss((float)v)); }
template<class D> __forceinline D Get_L(const D& d) { typename Raw_L<sizeof(D)>::T t = Raw_L<sizeof(D)>::Get(&d); return *(D*)&t; }

void* sub_00000001404AD6A0(UNIT* pArg1, void* pArg2, void* pArg3, Fn_1404AD6A0 pArg4);   // 0x00000001404AD6A0
// iblis: differs the caller's types

static void sub_00000001404ADBD0(unsigned char nArg1, void* pArg2, void* pArg3, short nArg4);
static int sub_00000001404ADEB0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4);
static int sub_00000001404ADFA0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4);
static void* sub_00000001404AE0A0(void* pArg1, Object_1404AE0A0* pArg2);
static void sub_00000001404AE170(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static int sub_00000001404AE240(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5);
static void sub_00000001404AE440(UNIT* pArg1, unsigned char nArg2, int nArg3, int nArg4);
static void sub_00000001404AE5B0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void sub_00000001404AE680(UNIT* pUnit);
static void sub_00000001404AE700(UNIT* pUnit);
static void sub_00000001404AE780(void* pArg1, int nArg2);
static int sub_00000001404AE7E0(UNIT* pUnit1, UNIT* pUnit2);
static void sub_00000001404AE850(UNIT* pArg1, void* pArg2, int nArg3);
static void sub_00000001404AE970(UNIT* pArg1, void* pArg2, unsigned int nArg3);
static void sub_00000001404AEA20(UNIT* pArg1, void* pArg2, int nArg3);
static void sub_00000001404AEC90(UNIT* pArg1, UNIT* pArg2, int nArg3);
static void sub_00000001404AED40(void* pArg1, void* pArg2, unsigned int nArg3);
static void sub_00000001404AEF20(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3);
static void sub_00000001404AF010(UNIT* pArg1, void* pArg2, int nArg3);
static void sub_00000001404AF1B0(void* pArg1, void* pArg2, int nArg3);
static void sub_00000001404AF410(void* pArg1, void* pArg2, int nArg3);

inline int PATH_GetXPosition(D2DynamicPathStrc_inAE680* hPath) {return hPath->wPosX;}
inline int PATH_GetYPosition(D2DynamicPathStrc_inAE680* hPath) {return hPath->wPosY;}
__forceinline float Get_L(const float& d) { return _mm_cvtss_f32(_mm_load_ss(&d)); }

// 0x00000001404AD4E0
void sub_00000001404AD4E0(ROOM* pArg1)
{
    int nLocal1 = RoomGetLevelID(pArg1);
    if (nLocal1 == 0)
        return;
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    Object_1404AD4E0* pLocal3 = (Object_1404AD4E0*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
    void* pLocal4 = sub_000000014090DF90(pArg1);
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (pLocal3->anD4[nLocal5] < 0)
            break;
        if ((unsigned int)sub_0000000140491100(pLocal4, 100) < pLocal3->anDC[nLocal5])
        {
            Object_1404AD4E0_1* pLocal6 = (Object_1404AD4E0_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, pLocal3->anD4[nLocal5]));
            int nLocal7 = sub_0000000140491100(pLocal4, pLocal6->n66 - pLocal6->n65) + pLocal6->n65;
            if (pLocal3->anE4[nLocal5])
                nLocal7 *= pLocal3->anE4[nLocal5];
            for (; nLocal7 > 0; --nLocal7)
            {
                sub_00000001404ADBD0(nLocal2, pArg1, pLocal4, pLocal3->anD4[nLocal5]);
            }
        }
    }
}

// 0x00000001404AD6A0
void* sub_00000001404AD6A0(UNIT* pArg1, void* pArg2, void* pArg3, Fn_1404AD6A0 pArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            void* pLocal6 = pArg4(pArg1, pLocal5, pArg2, pArg3);
            if (pLocal6)
                return pLocal6;
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
    return nullptr;
}

// 0x00000001404AD780
void sub_00000001404AD780(UNIT* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1404AD780* pLocal2 = (Object_1404AD780*)((void*(*)(void*))MonsterGetMonInteract)(pLocal1);
    if (!pLocal2)
    {
        return;
    }
    if (pLocal2->n00 > 0)
    {
        --pLocal2->n00;
        return;
    }
    void* pLocal3 = 0;
    int nLocal4 = 0x7FFFFFFF;
    pLocal3 = sub_00000001404AE0A0(pLocal1, (Object_1404AE0A0*)(&nLocal4));
    if (!pLocal3)
    {
        pLocal3 = UnitGetControl(UnitGetControlIndex());
    }
    if (!pLocal3)
    {
        sub_00000001404AE780(pLocal1, 25);
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    }
    if (nLocal4 > 30)
    {
        sub_00000001404AE780(pLocal1, nLocal4 - 15);
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    }
    int nLocal5 = pArg1->dwClassId;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    if (MonsterClassTestFlag(nLocal6, nLocal5, 22))
    {
        sub_00000001404AF410(pLocal1, pLocal3, nLocal4);
        return;
    }
    switch ((int)(short)(*(unsigned short*)((char*)pArg1 + 4)))
    {
    case 149:
    case 268:
        sub_00000001404AE850((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 159:
        sub_00000001404AE970((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 157:
    case 158:
    case 319:
        sub_00000001404AEA20((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 227:
        sub_00000001404AEC90((UNIT*)pLocal1, (UNIT*)pLocal3, nLocal4);
        return;
    case 151:
    case 269:
    case 283:
    case 339:
        sub_00000001404AED40(pLocal1, pLocal3, nLocal4);
        return;
    case 318:
        sub_00000001404AEF20((UNIT*)pLocal1, (UNIT*)pLocal3, nLocal4);
        return;
    case 320:
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    case 278:
    case 279:
    case 280:
    case 281:
    case 282:
        break;
    case 556:
        sub_00000001404AF010((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 574:
        sub_00000001404AF1B0(pLocal1, pLocal3, nLocal4);
        return;
    default:
        sub_00000001404AE700((UNIT*)pLocal1);
    }
}

// 0x00000001404ADB10
void sub_00000001404ADB10(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (!g_0000000149D5E1D0[nLocal1])
        {
            g_0000000149D5E1D0[nLocal1] = pArg1;
            break;
        }
    }
}

// 0x00000001404ADB70
void sub_00000001404ADB70(void* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (g_0000000149D5E1D0[nLocal1] == pArg1)
        {
            g_0000000149D5E1D0[nLocal1] = nullptr;
            break;
        }
    }
}

// 0x00000001404ADBD0
static void sub_00000001404ADBD0(unsigned char nArg1, void* pArg2, void* pArg3, short nArg4)
{
    Object_1404ADBD0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal1);
    int nLocal2 = tLocal1.n00;
    int nLocal3 = tLocal1.n04;
    int nLocal4 = tLocal1.n08 - 1;
    int nLocal5 = tLocal1.n0C - 1;
    D2MonStats2Txt* pLocal6 = (D2MonStats2Txt*)((void*)sub_00000001403A83B0(nArg1, nArg4));
    if (!pLocal6)
        return;
    int nLocal7 = pLocal6->nSizeX;
    int nLocal8 = 0;
    int nLocal9 = nLocal8;
    int nLocal10 = 0;
    for (; nLocal10 < 10; ++nLocal10)
    {
        nLocal9 = nLocal2 + sub_0000000140491100(pArg3, nLocal4);
        nLocal8 = nLocal3 + sub_0000000140491100(pArg3, nLocal5);
        if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal9, nLocal8, nLocal7, 0x3F11))
            break;
    }
    if (nLocal10 >= 10)
        return;
    sub_000000014039B510(nArg4, nLocal9, nLocal8, 1, 0);
}

// 0x00000001404ADD50
void sub_00000001404ADD50(UNIT* pArg1, short nArg2, int nArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    D2MonStats2Txt* pLocal2 = (D2MonStats2Txt*)((void*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
    if (!pLocal2)
        return;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    D2CoordStrc tLocal4;
    UNITS_GetCoords(pArg1, &tLocal4);
    for (int nLocal5 = 0; nLocal5 < 10; ++nLocal5)
    {
        int nLocal6 = tLocal4.nX + (int)sub_0000000140491090(pLocal3, 5) - 2;
        int nLocal7 = tLocal4.nY + (int)sub_0000000140491090(pLocal3, 5) - 2;
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal6, nLocal7);
        if (!(unsigned short)sub_0000000140A355A0(pLocal1, nLocal6, nLocal7, pLocal2->nSizeX, 0x3F11))
        {
            sub_000000014039B510(nArg2, nLocal6, nLocal7, 1, 0);
            --nArg3;
        }
        if (nArg3 <= 0)
            break;
    }
}

// 0x00000001404ADEB0
static int sub_00000001404ADEB0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4)
{
    if (pArg1 == pArg2)
        return 0;
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 0 && nLocal1 != 1)
        return 0;
    if (nLocal1 == 1)
    {
        switch (UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp"), 196))
        {
        case 149:
        case 556:
            return 0;
        }
    }
    if (UnitIsDead(pArg1))
        return 0;
    int nLocal2 = sub_00000001409A26A0(pArg1, pArg2);
    if (nLocal2 < *pArg4)
    {
        *pArg3 = pArg2;
        *pArg4 = nLocal2;
    }
    return 0;
}

// 0x00000001404ADFA0
static int sub_00000001404ADFA0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 0 && nLocal1 != 1)
        return 0;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 == 0)
    {
        if (nLocal2 != 0 && nLocal2 != 17)
            return 0;
    }
    else if (nLocal2 != 0 && nLocal2 != 12)
        return 0;
    int nLocal3 = sub_00000001409A26A0(pArg1, pArg2);
    if (nLocal3 < 3 || nLocal3 > 25)
        return 0;
    if (sub_00000001409A26A0(pArg2, (UNIT*)(UnitGetControl(UnitGetControlIndex()))) <= 7)
        return 0;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
    {
        *pArg4 = nLocal3;
        *pArg3 = pArg2;
    }
    return 0;
}

// 0x00000001404AE0A0
static void* sub_00000001404AE0A0(void* pArg1, Object_1404AE0A0* pArg2)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (((long long*)g_0000000149D5E1D0)[nLocal2])
        {
            int nLocal3 = UnitGetMode((UNIT const*)((long long*)g_0000000149D5E1D0)[nLocal2]);
            if (nLocal3 && nLocal3 != 17)
            {
                int nLocal4 = sub_00000001409A26A0((UNIT*)pArg1, (UNIT*)((long long*)g_0000000149D5E1D0)[nLocal2]);
                if (nLocal4 < pArg2->n00)
                {
                    pLocal1 = (void*)((long long*)g_0000000149D5E1D0)[nLocal2];
                    pArg2->n00 = nLocal4;
                }
            }
        }
    }
    return pLocal1;
}

// 0x00000001404AE170
static void sub_00000001404AE170(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    Object_1404AE170 tLocal2;
    tLocal2.n00 = UnitGetType(pArg2);
    tLocal2.n08 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp"), 330);
    tLocal2.p10 = nullptr;
    tLocal2.n18 = PATH_GetType((Object_1409E96E0*)pLocal1);
    tLocal2.n20 = nArg4;
    tLocal2.n28 = PATH_GetMaxDistance((Object_1409E97B0*)pLocal1);
    sub_0000000140611CB0(nArg3, pArg1, (Object_140611CB0_1*)(&tLocal2), 0);
}

// 0x00000001404AE240
static int sub_00000001404AE240(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    unsigned int nLocal1 = UnitGetGameX(pArg1);
    unsigned int nLocal2 = UnitGetGameY(pArg1);
    unsigned int nLocal3 = UnitGetGameX(pArg2);
    unsigned int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = 0;
    int nLocal6 = nLocal5;
    if (nLocal3 > nLocal1)
        nLocal6 = -1;
    if (nLocal3 < nLocal1)
        nLocal6 = 1;
    if (nLocal4 > nLocal2)
        nLocal5 = -1;
    if (nLocal4 < nLocal2)
        nLocal5 = 1;
    D2DynamicPathStrc* pLocal7 = UnitGetPath(pArg1);
    int nLocal8 = PATH_GetFootprintCollisionMaskExported(pLocal7);
    ROOM* pLocal9 = UnitGetRoom(pArg1);
    if ((unsigned short)sub_0000000140A355A0(pLocal9, nLocal1 + nLocal6, nLocal2 + nLocal5, 1, nLocal8))
        return 0;
    nLocal1 += nLocal6 * nArg3;
    nLocal2 += nLocal5 * nArg3;
    Object_1404AE240 tLocal10;
    tLocal10.n00 = nLocal1;
    tLocal10.n08 = nLocal2;
    tLocal10.p10 = nullptr;
    tLocal10.n18 = PATH_GetType((Object_1409E96E0*)pLocal7);
    tLocal10.n20 = nArg5;
    tLocal10.n28 = PATH_GetMaxDistance((Object_1409E97B0*)pLocal7);
    sub_0000000140611CB0(nArg4, pArg1, (Object_140611CB0_1*)(&tLocal10), 0);
    return 1;
}

// 0x00000001404AE440
static void sub_00000001404AE440(UNIT* pArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nArg2;
    int nLocal4 = nArg2;
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
    if (sub_0000000140491090(pLocal5, 2))
        nLocal3 = -nLocal3;
    if (sub_0000000140491090(pLocal5, 2))
        nLocal4 = -nLocal4;
    nLocal1 += nLocal3;
    nLocal2 += nLocal4;
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pArg1);
    Object_1404AE440 tLocal7 = {};
    tLocal7.n00 = nLocal1;
    tLocal7.n08 = nLocal2;
    tLocal7.p10 = nullptr;
    tLocal7.n18 = PATH_GetType((Object_1409E96E0*)pLocal6);
    tLocal7.n20 = nArg4;
    tLocal7.n28 = PATH_GetMaxDistance((Object_1409E97B0*)pLocal6);
    sub_0000000140611CB0(nArg3, pArg1, (Object_140611CB0_1*)(&tLocal7), 0);
}

// 0x00000001404AE5B0
static void sub_00000001404AE5B0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    Object_1404AE5B0 tLocal2 = {};
    tLocal2.n00 = nArg3;
    tLocal2.n08 = nArg4;
    tLocal2.p10 = nullptr;
    tLocal2.n18 = PATH_GetType((Object_1409E96E0*)pLocal1);
    tLocal2.n20 = nArg5;
    tLocal2.n28 = PATH_GetMaxDistance((Object_1409E97B0*)pLocal1);
    sub_0000000140611CB0(nArg2, pArg1, (Object_140611CB0_1*)(&tLocal2), 0);
}

// 0x00000001404AE680
static void sub_00000001404AE680(UNIT* pUnit)
{
    UnitEvent_140112F10 tEvent = {};
    tEvent.nX = UnitGetGameX(pUnit);
    tEvent.nY = UnitGetGameY(pUnit);
    sub_0000000140611CB0(8, pUnit, (Object_140611CB0_1*)(&tEvent), 0);
}

// 0x00000001404AE700
static void sub_00000001404AE700(UNIT* pUnit)
{
    UnitEvent_140112FC0 tEvent = {};
    tEvent.nX = UnitGetGameX(pUnit);
    tEvent.nY = UnitGetGameY(pUnit);
    sub_0000000140611CB0(7, pUnit, (Object_140611CB0_1*)(&tEvent), 0);
}

// 0x00000001404AE780
static void sub_00000001404AE780(void* pArg1, int nArg2)
{
    nArg2 = nArg2 < 200 ? nArg2 : 200;
    int* pLocal1 = (int*)((void*(*)(void*))MonsterGetMonInteract)(pArg1);
    if (pLocal1)
        *pLocal1 = nArg2;
}

// 0x00000001404AE7E0
static int sub_00000001404AE7E0(UNIT* pUnit1, UNIT* pUnit2)
{
    int nX1 = UnitGetGameX(pUnit1);
    int nY1 = UnitGetGameY(pUnit1);
    int nX2 = UnitGetGameX(pUnit2);
    int nY2 = UnitGetGameY(pUnit2);
    if (nX1 == nX2 && nY1 == nY2)
        return 1;
    return 0;
}

// 0x00000001404AE850
static void sub_00000001404AE850(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    void* pLocal1 = nullptr;
    int nLocal2 = 0x7FFFFFFF;
    sub_00000001404AD6A0(pArg1, &pLocal1, &nLocal2, (Fn_1404AD6A0)((void*(*)(void*,void*,void*,void*))sub_00000001404ADEB0));
    if (!pLocal1)
        return;
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    PATH_SetFootprintCollisionMask(pLocal3, 0x3C01);
    if (nLocal2 < 4)
    {
        PATH_SetFootprintCollisionMask(pLocal3, 0xC01);
        if (!sub_00000001404AE240(pArg1, (UNIT*)pLocal1, 4, 12, 120))
            sub_00000001404AE440(pArg1, 4, 12, 120);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 30)
    {
        sub_00000001404AE440(pArg1, 2, 1, 0);
        return;
    }
    sub_00000001404AE780(pArg1, 5);
}

// 0x00000001404AE970
static void sub_00000001404AE970(UNIT* pArg1, void* pArg2, unsigned int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    if (nArg3 < 5)
    {
        if (sub_0000000140491090(pLocal1, 100) < 66)
            sub_00000001404AE240(pArg1, (UNIT*)pArg2, 8, 1, 30);
        else
            sub_00000001404AE440(pArg1, 12, 1, 30);
        return;
    }
    sub_00000001404AE440(pArg1, 9, 1, 0);
}

// 0x00000001404AEA20
static void sub_00000001404AEA20(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    Object_1404AEA20* pLocal1 = (Object_1404AEA20*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    int nLocal2 = 2;
    unsigned int nLocal3 = pLocal1->n40;
    if (nLocal3 < 2)
        return;
    unsigned char* pLocal4 = (unsigned char*)((unsigned long long(*)(void*))MonsterGetMonInteract2)(pArg1);
    if (!pLocal4)
        return;
    UNIT* pLocal5 = UnitGetControl(UnitGetControlIndex());
    int nLocal6 = sub_00000001409A26A0(pArg1, pLocal5);
    if (*pLocal4 && nLocal6 > 25)
    {
        sub_000000014039AB00(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp"), 585), 1);
        return;
    }
    *pLocal4 = 1;
    D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
    int nLocal8 = 40;
    int nLocal9 = sub_0000000140491090(pLocal7, nLocal3);
    Object_1404AEA20* pLocal10 = pLocal1->p00[nLocal9];
    unsigned char nLocal11 = pLocal10 == pLocal1 ? true : false;
    if (nLocal11)
    {
        Object_1404AEA20* pLocal12;
        if (nLocal9 == 0)
        {
            ++nLocal9;
            pLocal12 = pLocal1->p00[nLocal9];
        }
        else
        {
            --nLocal9;
            pLocal12 = pLocal1->p00[nLocal9];
        }
        pLocal10 = pLocal12;
    }
    int nLocal13 = pLocal10->n80 + pLocal10->n88;
    int nLocal14 = nLocal13 - sub_0000000140491090(pLocal7, 40);
    int nLocal15 = pLocal10->n84 + pLocal10->n8C;
    int nLocal16 = nLocal15 - sub_0000000140491090(pLocal7, 40);
    PATH_SetNewDistance(UnitGetPath(pArg1), 90);
    sub_00000001404AE5B0(pArg1, 1, nLocal14, nLocal16, 0);
}

// 0x00000001404AEC90
static void sub_00000001404AEC90(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (MONSTERS_IsDead(pArg1))
        return;
    if (sub_00000001404AE7E0(pArg1, pArg2))
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    if (nLocal1 != 1)
        return;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 40)
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700(pArg1);
        return;
    }
    sub_00000001404AE440(pArg1, 4, 1, 0);
}

// 0x00000001404AED40
static void sub_00000001404AED40(void* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 == 12 || !nLocal1)
    {
        return;
    }
    if (nArg3 < 2 && sub_00000001404AE7E0((UNIT*)pArg1, (UNIT*)pArg2))
    {
        sub_00000001404AE680((UNIT*)pArg1);
        return;
    }
    if (nLocal1 != 1)
    {
        return;
    }
    if (nArg3 < 4)
    {
        sub_00000001404AE240((UNIT*)pArg1, (UNIT*)pArg2, 6, 1, 0);
        return;
    }
    void* pLocal2 = 0;
    int nLocal3 = 0;
    if (nArg3 > 7)
    {
        sub_00000001404AD6A0((UNIT*)pArg1, &pLocal2, &nLocal3, (Fn_1404AD6A0)((void*(*)(void*,void*,void*,void*))sub_00000001404ADFA0));
    }
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg1);
    Object_1404AED40* pLocal5 = (Object_1404AED40*)((void*(*)(void*))MonsterGetMonInteract2)(pArg1);
    if (!pLocal5)
    {
        sub_00000001404AE780(pArg1, 32);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    if ((pLocal2 && nArg3 > 7) || pLocal5->n00)
    {
        if (!pLocal5->n00)
        {
            sub_00000001404AE170((UNIT*)pArg1, (UNIT*)pLocal2, 0, 6);
            pLocal5->n00 = 1;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
        {
            pLocal5->n00 = 0;
        }
        sub_00000001404AE780(pArg1, 32);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 75)
    {
        sub_00000001404AE780(pArg1, 30);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    sub_00000001404AE440((UNIT*)pArg1, 5, 1, 0);
}

// 0x00000001404AEF20
static void sub_00000001404AEF20(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3)
{
    if (MONSTERS_IsDead(pArg1))
        return;
    if (sub_00000001404AE7E0(pArg1, pArg2))
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    D2SeedStrc* pLocal1;
    switch ((int)UnitGetMode((UNIT const*)pArg1))
    {
    case 1:
        if (nArg3 <= 1)
        {
            sub_00000001404AE240(pArg1, pArg2, 4, 1, 0);
            break;
        }
        pLocal1 = UNITS_GetSeed(pArg1);
        if (sub_0000000140491090(pLocal1, 100) < 75)
        {
            sub_00000001404AE780(pArg1, 32);
            sub_00000001404AE700(pArg1);
            break;
        }
        sub_00000001404AE440(pArg1, 4, 1, 0);
    }
}

// 0x00000001404AF010
static void sub_00000001404AF010(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    int nLocal4 = COLLISION_CheckMask(pLocal3, nLocal2, nLocal1, 448) ? 1 : 0;
    if (nLocal4 != 0)
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    void* pLocal5 = nullptr;
    int nLocal6 = 0x7FFFFFFF;
    sub_00000001404AD6A0(pArg1, &pLocal5, &nLocal6, (Fn_1404AD6A0)((void*(*)(void*,void*,void*,void*))sub_00000001404ADEB0));
    if (!pLocal5)
        return;
    D2DynamicPathStrc* pLocal7 = UnitGetPath(pArg1);
    PATH_SetFootprintCollisionMask(pLocal7, 0x3C01);
    if (nLocal6 < 6)
    {
        PATH_SetFootprintCollisionMask(pLocal7, 0xC01);
        if (!sub_00000001404AE240(pArg1, (UNIT*)pLocal5, 6, 1, 120))
            sub_00000001404AE440(pArg1, 6, 1, 120);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 30)
    {
        sub_00000001404AE440(pArg1, 2, 1, 0);
        return;
    }
    sub_00000001404AE780(pArg1, 5);
}

// 0x00000001404AF1B0
static void sub_00000001404AF1B0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal2)
    {
        sub_00000001404AE780(pArg1, 5);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 5)
    {
        int nLocal3 = sub_0000000140491090((D2SeedStrc*)pLocal1, 4) + 570;
        int nLocal4 = UnitGetGameX((UNIT*)pArg1);
        int nLocal5 = nLocal4 + sub_0000000140491090((D2SeedStrc*)pLocal1, 60) - 30;
        int nLocal6 = UnitGetGameY((UNIT*)pArg1);
        int nLocal7 = nLocal6 + sub_0000000140491090((D2SeedStrc*)pLocal1, 60) - 30;
        void* pLocal8 = MISSILE_SubmitMissileRequest(pArg1, nLocal3, nLocal5, nLocal7, 0, 1, -1, 0, 0);
        if (pLocal8)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal1, 2))
            {
                GFXUTIL_SetMotionVectorA(pLocal8, 0, 0, -100);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal8, 0, 0, 6, 1);
                GFXUTIL_SetMotionVectorC(pLocal8, 0, 0, 300, 1);
                GFXUTIL_SetMotionFlagMask((UNIT*)pLocal8, 1);
            }
            else
            {
                GFXUTIL_SetMotionVectorA(pLocal8, 0, 0, 300);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal8, 0, 0, -6, 1);
                GFXUTIL_SetMotionVectorC(pLocal8, 0, 0, -100, 1);
                GFXUTIL_SetMotionFlagMask((UNIT*)pLocal8, 0);
            }
            GFXUTIL_UpdateMotion((UNIT*)pLocal8, sub_0000000140369130());
            MISSILE_SetTotalFrames((UNIT*)pLocal8, 60);
            MISSILE_SetCurrentFrame((UNIT*)pLocal8, 60);
            sub_0000000140AF1EA0(pLocal8, 100);
            sub_0000000140AF26A0(pLocal8, 300);
        }
    }
}

// 0x00000001404AF410
static void sub_00000001404AF410(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (MONSTERS_IsDead((UNIT*)pArg1))
    {
        return;
    }
    if (nLocal1 != 1)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!sub_000000014049F0B0(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonClient.cpp", 858), 2))
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    int nLocal3 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100);
    if (nLocal3 < 40)
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    else
    {
        if (nLocal3 < 60 && pArg2)
        {
            sub_00000001404AE170((UNIT*)pArg1, (UNIT*)pArg2, 0, 6);
            return;
        }
        if (nLocal3 < 80 && pArg2)
        {
            sub_00000001404AE240((UNIT*)pArg1, (UNIT*)pArg2, 8, 1, 4);
            return;
        }
        sub_00000001404AE440((UNIT*)pArg1, 8, 1, 4);
    }
}

