// Source/D2Common/Path/Step.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Common/PathPrivate.h"
#include "D2Common/Types.h"
#include "D2R/Path.h"


struct D2PathCoordStrc;
struct D2DynamicPathStrc;
struct D2FixedCoord;
struct D2FixedPointCoords;
struct D2FixedPointStrc;
struct D2FixedPointStrc_140A68750;
struct D2StartStrc;
struct D2TileCoordStrc_140A68750;
struct D2Vector;
struct Direction_140A67CD0;
struct Group_140A66A10_2;
struct Group_140A684E0_2;
struct Object_140388AC0_1;
struct Object_1409EAB70;
struct Object_1409EAED0_1;
struct Object_1409ED8B0;
struct Object_1409ED8B0_1;
struct Object_1409ED8B0_2;
struct Object_1409EDA90;
struct Object_140A35960;
struct Object_140A35960_1;
struct Object_140A651C0_2;
struct Object_1409AC930;
struct Object_140A655B0_1;
struct Object_140A65620_1;
struct Object_140A65690_1;
struct Object_140A65700;
struct Object_140A658C0_1;
struct Object_140A65B80;
struct Object_140A65CD0;
struct UNIT;
struct Object_140AD95B0;
struct Object_140A66210_4;
struct Object_140A66420;
struct Object_140A66420_1;
struct Object_140A66A10;
struct Object_140A66A10_2;
struct Object_140A66B70_1;
struct Object_140A66B70_2;
struct Object_140A66B70_3;
struct Object_140A679E0_1;
struct Object_140A679E0_2;
struct Object_140A67C10;
struct Object_140A67CD0;
struct Object_140A67CD0_2;
struct Object_140A67CD0_4;
struct Object_140A67CD0_5;
struct Object_140AD46A0;
struct Object_140A684E0_1;
struct Object_140AD4390;
struct ROOM;
struct Vec2;

typedef struct D2DynamicPathStrc D2DynamicPathStrc;
typedef struct UNIT UNIT;

struct Object_1409ED8B0_1
{
    char _unk0x00[0x8];
};
struct Object_1409EAED0_1
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0_2
{
    char _unk0x00[0x8];
};
struct Object_1409EDA90
{
    char _unk0x00[0x8];
};
struct Object_140A65B80
{
    char _unk0x00[0x4];
};
#pragma pack(push, 1)
struct Object_140A66B70_3
{
    int n00;                                // 0x00
};
#pragma pack(pop)
struct D2FixedCoord
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2FixedPointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2FixedPointStrc_140A68750
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2StartStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2TileCoordStrc_140A68750
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2Vector
{
    float x;                                // 0x00
    float y;                                // 0x04
};
struct Direction_140A67CD0
{
    Direction_140A67CD0& operator/=(float fDivisor);   // 0x0000000140531CE0
    // iblis: differs a member
    float x;                            // 0x00
    float y;                            // 0x04
};
struct Group_140A66A10_2
{
    int nLocal2;
    int nLocal3;
};
struct Group_140A684E0_2
{
    unsigned short nLocal2;
    unsigned short nLocal3;
};
struct Object_140A655B0_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140A65620_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140A65690_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140A65700
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A658C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A65CD0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140A66420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A66420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A66A10
{
    void* p00;                          // 0x00
};
struct Object_140A66A10_2
{
    long long _unk0x00[1];
};
struct Object_140A66B70_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_140A66B70_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A679E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A679E0_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
    unsigned long long n10;             // 0x10
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* _unk0x28[1];
};
struct Object_140A67C10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140A67CD0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140A67CD0_2
{
    double f00;                         // 0x00
};
struct Object_140A67CD0_4
{
    double f00;                         // 0x00
};
struct Object_140A67CD0_5
{
    unsigned int n00;                   // 0x00
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
extern char g_0000000145CE18F0[];   // 0x0000000145CE18F0
extern D2FixedPointCoords g_0000000145CE11B8;   // 0x0000000145CE11B8
// iblis: differs one merged record; the single source has its own placeholder of it
extern unsigned short g_0000000145CE0E74;   // 0x0000000145CE0E74
extern unsigned short g_0000000145CE0E76;   // 0x0000000145CE0E76


int PATH_GetVelocity(D2DynamicPathStrc* pArg1);   // 0x00000001409E86B0
int sub_00000001409EA1D0(D2DynamicPathStrc* pArg1);   // 0x00000001409EA1D0
void sub_00000001409EA200(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409EA200
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A655B0(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5);   // 0x0000000140A655B0
int sub_0000000140A65620(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5);   // 0x0000000140A65620
int sub_0000000140A65690(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5);   // 0x0000000140A65690
void sub_0000000140A658C0(D2DynamicPathStrc* pArg1);   // 0x0000000140A658C0
int sub_0000000140A65920(D2DynamicPathStrc* pArg1);   // 0x0000000140A65920
int sub_0000000140A68440(D2DynamicPathStrc* pArg1, UNIT* pArg2);   // 0x0000000140A68440
bool sub_0000000140AD4140(D2DynamicPathStrc* pArg1);   // 0x0000000140AD4140

static void sub_0000000140A664C0(D2DynamicPathStrc* pArg1, void* pArg2);
static void sub_0000000140A66560(D2DynamicPathStrc* pArg1, ROOM* pArg2);
static void sub_0000000140A66650(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140A66740(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140A667B0(D2DynamicPathStrc* ptPath, unsigned int nArg2, unsigned int nArg3);
static int sub_0000000140A66A10(D2DynamicPathStrc* pArg1, Object_140A66A10* pArg2);
static int sub_0000000140A66B70(D2DynamicPathStrc* pArg1, void* pArg2, Object_140A66B70_2* pArg3, Object_140A66B70_3* pArg4);
static int sub_0000000140A66DD0(D2DynamicPathStrc* pArg1, UNIT* pArg2);
static int sub_0000000140A66E60(D2DynamicPathStrc* pArg1, D2FixedCoord* pArg2, Object_140A66B70_3* pArg3);
static int sub_0000000140A679E0(D2DynamicPathStrc* pArg1, Object_140A679E0_1* pArg2, unsigned char nArg3);
static void sub_0000000140A67B00(D2DynamicPathStrc* pArg1);
static void* sub_0000000140A67C10(Object_140A67C10 tArg1, float fArg2);
static bool sub_0000000140A67CD0(D2DynamicPathStrc* pArg1);
static void sub_0000000140A67F60(D2DynamicPathStrc* pArg1, float fArg2);
static int sub_0000000140A684E0(D2DynamicPathStrc* pArg1, int nArg2);
static int sub_0000000140A686D0(UNIT* pArg1, D2DynamicPathStrc* pArg2);
static int sub_0000000140A68750(D2DynamicPathStrc* pArg1, void* pArg2, int nArg3);
static int sub_0000000140A68B70(D2DynamicPathStrc* pArg1, void* pArg2, int nArg3);

extern "C" float floorf(float);
extern "C" float roundf(float);
extern "C" float atan2f(float, float);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" float sinf(float);
extern "C" float cosf(float);

// 0x0000000140A651C0
int sub_0000000140A651C0(UNIT* pArg1, float fArg2, unsigned char nArg3)
{
    D2DynamicPathStrc* pLocal1 = (D2DynamicPathStrc*)sub_0000000140A68390(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000140A686D0(pArg1, pLocal1);
    bool nLocal3 = g_0000000149947545 && pArg1->eType == 1 && pLocal1->dwFlags & 16 && pLocal1->nB8 >= 0;
    if (!(pLocal1->dwFlags & 0x40000) && !nLocal3 && !sub_0000000140A684E0(pLocal1, nLocal2))
    {
        goto L_A6544D;
    }
    if (pLocal1->nPathCurr >= pLocal1->nPathLength)
    {
        goto L_A6544D;
    }
    sub_0000000140A67F60(pLocal1, fArg2);
    if (!pLocal1->tVector.nXV && !pLocal1->tVector.nYV)
    {
        if (pLocal1->eType == 4)
        {
            return 1;
        }
        goto L_A6544D;
    }
    int nLocal6;
    void* pLocal5;
    int nLocal4 = sub_0000000140A66E60(pLocal1, (D2FixedCoord*)(&pLocal5), (Object_140A66B70_3*)(&nLocal6));
    sub_0000000140A66650(pLocal1, pLocal5, 0);
    if (pLocal1->eType != 4 && pLocal1->nPathCurr < pLocal1->nPathLength)
    {
        sub_0000000140A65CD0(pLocal1, nArg3, nArg3);
    }
    if (!(pLocal1->dwFlags & 16) && pArg1->eType == 1)
    {
        int nLocal7 = (int)floorf((float)(pLocal1->nPathCurr - 8) / 15.0f);
        int nLocal8 = -1;
        int nLocal9 = ((Object_140A651C0_2*)bcMax(&nLocal8, &nLocal7))->n00 + 1;
        int nLocal10 = nLocal9 * 15;
        if (pLocal1->nPathLength > 15 && pLocal1->nB8 < nLocal9 && pLocal1->nPathLength > nLocal10)
        {
            pLocal1->nB8 = nLocal9;
            sub_00000001409F46B0(pArg1, 1);
        }
    }
    if (pLocal1->nPathCurr < pLocal1->nPathLength && (!sub_00000001409FF670(pArg1, (UNIT*)(*(void**)&pLocal1->hTarget)) || !sub_0000000140A68440(pLocal1, pArg1)))
    {
        return 1;
    }
L_A6544D:;
    sub_0000000140A67B00(pLocal1);
    return 0;
}

// 0x0000000140A65470
void PathStepVisual(UNIT* pArg1, float fArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1409AC930 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CE18F0, 1);
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    if (!pLocal2 || !(pLocal2->dwFlags & 0x20) || pLocal2->nPathLength <= 0 || pLocal2->nVelocity == 0 || pLocal2->nPathCurr >= pLocal2->nPathLength)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140A67F60(pLocal2, fArg2);
    if (pLocal2->tVector.nXV == 0 && pLocal2->tVector.nYV == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal3;
    sub_0000000140A679E0(pLocal2, (Object_140A679E0_1*)(&pLocal3), nArg4);
    sub_0000000140A66740(pLocal2, pLocal3, nullptr);
    if (nArg4 && pLocal2->eType != 4 && pLocal2->nPathCurr < pLocal2->nPathLength)
        sub_0000000140A65CD0(pLocal2, nArg3, nArg3);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140A655B0
int sub_0000000140A655B0(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A655B0_1 tLocal2;
    tLocal2.n00 = (short)nArg4;
    tLocal2.n02 = nArg5;
    if (!sub_0000000140A68750(pLocal1, pArg3, (int)(*(int*)&tLocal2)))
        return 0;
    pLocal1->nPathLength = 0;
    return 1;
}

// 0x0000000140A65620
int sub_0000000140A65620(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A65620_1 tLocal2;
    tLocal2.n00 = (short)nArg4;
    tLocal2.n02 = nArg5;
    sub_0000000140A68B70(pLocal1, pArg3, (int)(*(int*)&tLocal2));
    pLocal1->nPathLength = 0;
    return 1;
}

// 0x0000000140A65690
int sub_0000000140A65690(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A65690_1 tLocal2;
    tLocal2.n00 = (short)nArg4;
    tLocal2.n02 = nArg5;
    if (!sub_0000000140A68750(pLocal1, pArg3, (int)(*(int*)&tLocal2)))
        return 0;
    pLocal1->nRefresh = 15;
    return 1;
}

// 0x0000000140A65700
int sub_0000000140A65700(D2DynamicPathStrc* pArg1, UNIT* hUnit, ROOM* pArg3, int nArg4, int nArg5)
{
    D2DynamicPathStrc* pLocal1 = (pArg1);
#line 1557 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
    BC_VERIFY(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (sub_0000000140A382D0(pLocal1->pRoom, (unsigned short)(pLocal1->tGameCoord.dwX >> 16), (unsigned short)(pLocal1->tGameCoord.dwY >> 16), pArg3, nArg4, nArg5, pLocal1->eCollisionPattern, pLocal1->eColMask, pLocal1->eTestMask))
        return 0;
    if ((void*)pLocal1->pRoom != (void*)pArg3)
        pLocal1->dwFlags |= 1;
    Object_140A65700 tLocal2;
    tLocal2.n00 = ((nArg4 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    tLocal2.n04 = ((nArg5 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pLocal1, (void*)*(long long*)&tLocal2, pArg3);
    (void)(COLLISION_GetRoomBySubTileCoordinates(pArg3, nArg4, nArg5) || (_wassert((wchar_t const*)L"DungeonFindRoomGame(hRoomDest, nX, nY)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x62C), 0));
    sub_0000000140A67B00(pLocal1);
    return 1;
}

// 0x0000000140A658C0
void sub_0000000140A658C0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    Object_140A658C0_1 tLocal2;
    tLocal2.n00 = ((*(int*)&pLocal1->tGameCoord.dwX) & 0xFFFF0000) + 0x8000;
    tLocal2.n04 = ((*(int*)&pLocal1->tGameCoord.dwY) & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pLocal1, (void*)*(long long*)&tLocal2, nullptr);
}

// 0x0000000140A65920
int sub_0000000140A65920(D2DynamicPathStrc* pArg1)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x647), 0);
    if (!pArg1)
    {
        return 0;
    }
    return pArg1->dwFlags & 8;
}

// 0x0000000140A65970
void D2Common_10235_PATH_UpdateRiderPath(void* pArg1, void* pArg2)
{
    pArg1 || (_wassert(L"hRiderUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x653), 0);
    pArg2 || (_wassert(L"hHorseUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x654), 0);
    D2DynamicPathStrc* pLocal1 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1);
    D2DynamicPathStrc* pLocal2 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2);
    int nLocal4;
    if ((unsigned short)(pLocal1->tGameCoord.dwX >> 16) == (unsigned short)(pLocal2->tGameCoord.dwX >> 16) && (unsigned short)(pLocal1->tGameCoord.dwY >> 16) == (unsigned short)(pLocal2->tGameCoord.dwY >> 16))
    {
        int nLocal3 = pLocal1->dwFlags & 0xFFFFFFF7;
        pLocal1->dwFlags = nLocal3;
        nLocal4 = nLocal3;
    }
    else
    {
        int nLocal5 = pLocal1->dwFlags | 8;
        pLocal1->dwFlags = nLocal5;
        nLocal4 = nLocal5;
    }
    if ((*(void**)&pLocal1->pRoom) != (*(void**)&pLocal2->pRoom))
    {
        pLocal1->dwFlags |= 1;
    }
    sub_0000000140A66650(pLocal1, (void*)(*(long long*)((char*)pLocal2 + 0)), (*(void**)&pLocal2->pRoom));
}

// 0x0000000140A65AC0
int sub_0000000140A65AC0(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
        return 1;
    D2DynamicPathStrc* pLocal2 = pLocal1;
    int nLocal3;
    if (pLocal2->hTarget && (nLocal3 = sub_00000001409A2640(pLocal2->hTarget, pArg1)) <= pLocal2->bTargetDistDouble)
        return 1;
    if ((unsigned short)(pLocal2->tGameCoord.dwX >> 16) == pLocal2->tTargetCoord.wX && (unsigned short)(pLocal2->tGameCoord.dwY >> 16) == pLocal2->tTargetCoord.wY)
        return 1;
    return 0;
}

// 0x0000000140A65B80
int sub_0000000140A65B80(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = ((D2DynamicPathStrc*)UnitGetPath(pArg1));
    if (!pLocal1)
        return 0;
    if (!(pLocal1->dwFlags & 0x10))
    {
        if (UnitGetType(pArg1) == 1 && !sub_00000001409EA1D0((D2DynamicPathStrc*)(pLocal1)))
            return 0;
        sub_00000001409F46B0(pArg1, 1);
        sub_00000001409EA200(pLocal1, -pLocal1->nPathCurr);
    }
    int nLocal2;
    switch (pLocal1->eType)
    {
    case 2:
    case 13:
    case 15:
        if (nArg2 != 0)
            pLocal1->eType = 13;
        else
        {
            pLocal1->eType = 2;
            (*(Object_140A65B80*)&pLocal1->tTargetCoord) = (*(Object_140A65B80*)&pLocal1->tAdjEndCoord);
        }
        nLocal2 = PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        if (nLocal2 != 0)
            return nLocal2;
        pLocal1->eType = 15;
        return PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    }
    return PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    return 0;
}

// 0x0000000140A65CD0
int sub_0000000140A65CD0(D2DynamicPathStrc* pArg1, int nArg2, int nArg3)
{
    Object_140A65CD0 tTarget;
    D2FixedPointCoords tBase;
    D2FixedPointCoords tVelocity;
    int nDirection;
    tTarget.n00 = (pArg1->ptPathNodes[pArg1->nPathCurr].wX << 16) + 0x8000;
    tTarget.n04 = (pArg1->ptPathNodes[pArg1->nPathCurr].wY << 16) + 0x8000;
    while (tTarget.n00 == pArg1->tGameCoord.dwX && tTarget.n04 == pArg1->tGameCoord.dwY)
    {
        if (pArg1->nPathCurr >= pArg1->nPathLength - 1)
        {
            (*(D2FixedPointCoords*)&pArg1->tBaseVector) = g_0000000145CE11B8;
            (*(D2FixedPointCoords*)&pArg1->tVector) = g_0000000145CE11B8;
            pArg1->nVelocity = 0;
            pArg1->nPathCurr = pArg1->nPathLength;
            return 1;
        }
        ++pArg1->nPathCurr;
        tTarget.n00 = (pArg1->ptPathNodes[pArg1->nPathCurr].wX << 16) + 0x8000;
        tTarget.n04 = (pArg1->ptPathNodes[pArg1->nPathCurr].wY << 16) + 0x8000;
    }
    ((void(*)(void*, void*, void*, void*))sub_0000000140A66210)((void*)(*(long long*)((char*)pArg1 + 0)), (void*)(*(long long*)&tTarget), &tBase, &nDirection);
    (*(D2FixedPointCoords*)&pArg1->tBaseVector) = tBase;
    if (pArg1->dwFlags & 512)
    {
        nDirection = nDirection + 32 & 63;
    }
    tVelocity.nXV = tBase.nXV * pArg1->nVelocity >> 8;
    tVelocity.nYV = tBase.nYV * pArg1->nVelocity >> 8;
    (*(D2FixedPointCoords*)&pArg1->tVector) = tVelocity;
    if ((sub_000000014041DF40(tVelocity.nXV) > sub_000000014041DF40(tVelocity.nYV) ? sub_000000014041DF40(tVelocity.nXV) : sub_000000014041DF40(tVelocity.nYV)) > 0x200000)
    {
        LogWrite("Path", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 318, "Path Velocity Exceeded (Unit Type %d ; Unit Class %d) - BaseVel:(%d,%d)  PathVel:%d  Dir:%d  Start:(%d,%d)  End:(%d,%d)\n", ((UNIT *)pArg1->hUnit)->eType, ((UNIT *)pArg1->hUnit)->nClass, tBase.nXV, tBase.nYV, pArg1->nVelocity, nDirection, (unsigned short)(pArg1->tGameCoord.dwX >> 16), (unsigned short)(pArg1->tGameCoord.dwY >> 16), (unsigned short)(tTarget.n00 >> 16), (unsigned short)(tTarget.n04 >> 16));
    }
    int bSame = (unsigned short)(tTarget.n00 >> 16) == (unsigned short)(pArg1->tGameCoord.dwX + tVelocity.nXV >> 16) && (unsigned short)(tTarget.n04 >> 16) == (unsigned short)(pArg1->tGameCoord.dwY + tVelocity.nYV >> 16);
    if (nArg3 || (bSame && nArg2))
    {
        if (pArg1->eType == 17)
        {
            void* pLocal3;
            int nLocal2;
            void* pLocal4;
            sub_000000014052DBB0(&nLocal2, sub_00000001404ED0E0(&pLocal3, sub_00000001419EA9C0(&pLocal4), &pArg1->t238));
            if (sub_00000001405352B0(&nLocal2) > 0.0329999998f || pArg1->controllerMagnitude >= 0.699999988f)
            {
                sub_00000001409EAB70(pArg1, (Object_1409EAB70*)sub_00000001409EAE10(pArg1));
            }
        }
        else
        {
            sub_00000001409ED5E0(pArg1, (unsigned char)nDirection);
        }
    }
    return bSame;
}

// 0x0000000140A661D0
int PATH_GetDirectionBetweenFixedPoints(D2FixedPointCoords tFrom, D2FixedPointCoords tTo)
{
    D2FixedPointCoords tVector;
    int nDirection;
    ((void(*)(D2FixedPointCoords, D2FixedPointCoords, D2FixedPointCoords*, int*))sub_0000000140A66210)(tFrom, tTo, &tVector, &nDirection);
    return nDirection;
}

// 0x0000000140A66210
void sub_0000000140A66210(D2FixedPointCoords tArg1, D2FixedPointCoords tArg2, D2FixedPointCoords* pArg3, Object_140A66210_4* pArg4)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    if ((*(unsigned int*)&tArg1.nXV) > (*(unsigned int*)&tArg2.nXV))
    {
        fLocal1 = -1.0f * (float)((*(unsigned int*)&tArg1.nXV) - (*(unsigned int*)&tArg2.nXV));
    }
    else
    {
        fLocal1 = (float)((*(unsigned int*)&tArg2.nXV) - (*(unsigned int*)&tArg1.nXV));
    }
    if ((*(unsigned int*)&tArg1.nYV) > (*(unsigned int*)&tArg2.nYV))
    {
        fLocal2 = -1.0f * (float)((*(unsigned int*)&tArg1.nYV) - (*(unsigned int*)&tArg2.nYV));
    }
    else
    {
        fLocal2 = (float)((*(unsigned int*)&tArg2.nYV) - (*(unsigned int*)&tArg1.nYV));
    }
    Object_140AD95B0 tLocal3;
    tLocal3.f00 = fLocal1 / 65536.0f;
    tLocal3.f04 = fLocal2 / 65536.0f;
    if (sub_00000001405349A0(&tLocal3))
    {
        void* pLocal4 = sub_0000000140534B10((Object_140534B10*)(&tLocal3));
        *(long long*)((char*)&tLocal3 + 0) = (long long)pLocal4;
        pArg3->nXV = (int)(tLocal3.f00 * 4096.0f);
        pArg3->nYV = (int)(tLocal3.f04 * 4096.0f);
    }
    else
    {
        pArg3->nXV = 0;
        pArg3->nYV = 0;
    }
    float fLocal5 = 2.3561945f;
    float fLocal6 = -atan2f(tLocal3.f00, tLocal3.f04);
    float fLocal7 = sub_00000001409F1D60(sub_00000001409F3520(fLocal6 - 2.3561945f), -3.14159274f, 3.14159274f, 0.0f, 64.0f);
    (*(int*)&pArg4->n00) = (unsigned char)((int)roundf(fLocal7) & 63);
}

// 0x0000000140A66420
void sub_0000000140A66420(unsigned int nArg1, unsigned int nArg2, void* pArg3, void* pArg4)
{
    Object_140A66420 tLocal1;
    tLocal1.n00 = ((unsigned short)nArg1 << 16) + 0x8000;
    tLocal1.n04 = ((unsigned short)*(short*)((char*)&nArg1 + 2) << 16) + 0x8000;
    Object_140A66420_1 tLocal2;
    tLocal2.n00 = ((unsigned short)nArg2 << 16) + 0x8000;
    tLocal2.n04 = ((unsigned short)*(short*)((char*)&nArg2 + 2) << 16) + 0x8000;
    ((void(*)(void*, void*, void*, void*))sub_0000000140A66210)((void*)*(long long*)&tLocal1, (void*)*(long long*)&tLocal2, pArg3, pArg4);
}

// 0x0000000140A664C0
static void sub_0000000140A664C0(D2DynamicPathStrc* pArg1, void* pArg2)
{
    void* pLocal1 = (*(void**)&pArg1->hUnit);
    pArg1->pNextRoom = (*(void**)&pArg1->pRoom);
    if ((*(void**)&pArg1->pRoom))
    {
        UNITROOM_RemoveUnitFromRoom((UNIT*)pLocal1);
    }
    (*(void**)&pArg1->pRoom) = pArg2;
    pArg1->dwFlags |= 2;
    if (pArg2)
    {
        sub_0000000140A81540(pLocal1, pArg2);
        sub_0000000140A81DE0((UNIT*)pLocal1);
    }
}

// 0x0000000140A66560
static void sub_0000000140A66560(D2DynamicPathStrc* pArg1, ROOM* pArg2)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->tGameCoord.dwX >> 16);
    unsigned short nLocal2 = (unsigned short)(pArg1->tGameCoord.dwY >> 16);
    if (!DungeonTestRoomGame(pArg1->pRoom, nLocal1, nLocal2))
    {
        ROOM* pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pArg1->pRoom, nLocal1, nLocal2);
        if (!pLocal3 && pArg2)
            pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pArg2, nLocal1, nLocal2);
        if (!pLocal3 && pArg1->dwFlags & 0x40000)
        {
            pArg1->nPathLength = 0;
            return;
        }
        sub_0000000140A664C0(pArg1, pLocal3);
    }
}

// 0x0000000140A66650
static void sub_0000000140A66650(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3)
{
    ROOM* pLocal1;
    if (pArg1->dwFlags & 0x40000 && !(pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pArg1->pRoom, (unsigned short)((unsigned int)(int)pArg2 >> 16), (unsigned short)((unsigned int)*(int*)((char*)&pArg2 + 4) >> 16))))
    {
        pArg1->nPathLength = 0;
        return;
    }
    (*(void **)&pArg1->tGameCoord) = pArg2;
    int nLocal2 = (unsigned int)(int)pArg2 >> 11;
    int nLocal3 = (unsigned int)*(int*)((char*)&pArg2 + 4) >> 11;
    sub_00000001409D15D0(&nLocal2, &nLocal3);
    pArg1->tPixelCoord.dwX = nLocal2;
    pArg1->tPixelCoord.dwY = nLocal3;
    if (((void *)pArg1->hUnit) && pArg1->dwFlags & 1)
        sub_0000000140A66560(pArg1, (ROOM*)pArg3);
}

// 0x0000000140A66740
static void sub_0000000140A66740(D2DynamicPathStrc* pArg1, void* pArg2, void* pArg3)
{
    (*(void **)&pArg1->tGameCoord) = pArg2;
    int nLocal1 = (unsigned int)(int)pArg2 >> 11;
    int nLocal2 = (unsigned int)*(int*)((char*)&pArg2 + 4) >> 11;
    sub_00000001409D15D0(&nLocal1, &nLocal2);
    pArg1->tPixelCoord.dwX = nLocal1;
    pArg1->tPixelCoord.dwY = nLocal2;
}

// 0x0000000140A667B0
static int sub_0000000140A667B0(D2DynamicPathStrc* ptPath, unsigned int nArg2, unsigned int nArg3)
{
    if (ptPath->dwFlags & 4)
    {
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
        BC_VERIFY((UnitGetType(ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPath->hUnit) == UNIT_MONSTER));
        sub_0000000140A381F0((ROOM*)(ptPath->pRoom), (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), ptPath->pRoom, (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->eCollisionPattern, ptPath->eColMask);
        return 1;
    }
    int nLocal1 = ptPath->dwFlags & 0x40000;
    int nLocal2 = ptPath->eTestMask;
    if (nLocal2 == 0x3401)
        nLocal2 = 0x3C01;
    if (nLocal1 != 0)
        ptPath->wLastCollision |= sub_0000000140A37FB0(ptPath->pRoom, (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->nSize, ptPath->eColMask, nLocal2);
    else
        ptPath->wLastCollision |= sub_0000000140A38080(ptPath->pRoom, (unsigned short)nArg3, (unsigned short)*(short*)((char*)&nArg3 + 2), (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2), ptPath->eCollisionPattern, ptPath->eColMask, nLocal2);
    if (ptPath->wLastCollision && nLocal1 == 0)
        return 0;
    if (nLocal1 != 0 && ptPath->wLastCollision & 5)
        return 0;
    return 1;
}

// 0x0000000140A66A10
static int sub_0000000140A66A10(D2DynamicPathStrc* pArg1, Object_140A66A10* pArg2)
{
    *(Object_140A66A10_2*)&pArg2->p00 = *(Object_140A66A10_2*)&(pArg1)->tVector;
    if ((pArg1)->eType == 4)
    {
        return 0;
    }
    int nLocal1 = (pArg1)->nPathCurr;
    Group_140A66A10_2 tGroup2;
    tGroup2.nLocal2 = ((pArg1)->ptPathNodes[nLocal1].wX << 16) + 0x8000;
    tGroup2.nLocal3 = ((pArg1)->ptPathNodes[nLocal1].wY << 16) + 0x8000;
    int nLocal4 = sub_000000014041DF40(tGroup2.nLocal2 - (*(int*)&(pArg1)->tGameCoord.dwX));
    int nLocal5 = sub_000000014041DF40(tGroup2.nLocal3 - (*(int*)&(pArg1)->tGameCoord.dwY));
    int nLocal7 = (sub_000000014041DF40(*(int*)((char*)pArg2 + 0))) > sub_000000014041DF40(*(int*)((char*)pArg2 + 4)) ? sub_000000014041DF40(*(int*)((char*)pArg2 + 0)) : sub_000000014041DF40(*(int*)((char*)pArg2 + 4));
    if (nLocal4 <= nLocal7 && nLocal5 <= nLocal7)
    {
        *(int*)((char*)pArg2 + 0) = tGroup2.nLocal2 - (*(int*)&(pArg1)->tGameCoord.dwX);
        *(int*)((char*)pArg2 + 4) = tGroup2.nLocal3 - (*(int*)&(pArg1)->tGameCoord.dwY);
        return 1;
    }
    return 0;
}

// 0x0000000140A66B70
static int sub_0000000140A66B70(D2DynamicPathStrc* pArg1, void* pArg2, Object_140A66B70_2* pArg3, Object_140A66B70_3* pArg4)
{
    (pArg1)->nSteps = 0;
    Object_140A66B70_1 tLocal1;
    *(void**)&tLocal1.n18 = pArg2;
    sub_0000000140B07EC0(&tLocal1.n18, &tLocal1.n1C);
    tLocal1.p10 = (*(void **)&(pArg1)->tGameCoord);
    tLocal1.n00 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 16)) >> 16);
    tLocal1.n02 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 20)) >> 16);
    tLocal1.n28 = *(int*)((char*)(pArg1) + 0) + *(int*)&pArg2;
    tLocal1.n2C = *(int*)((char*)(pArg1) + 4) + *(int*)((char*)&pArg2 + 4);
    tLocal1.n08 = (unsigned short)(tLocal1.n28 >> 16);
    tLocal1.n0A = (unsigned short)(tLocal1.n2C >> 16);
    tLocal1.n0C = (pArg1)->dwFlags & 0x20000;
    while (tLocal1.n00 != tLocal1.n08 || tLocal1.n02 != tLocal1.n0A)
    {
        tLocal1.n20 = *(int*)((char*)&tLocal1 + 16) + *(int*)((char*)&tLocal1 + 24);
        tLocal1.n24 = *(int*)((char*)&tLocal1 + 20) + *(int*)((char*)&tLocal1 + 28);
        tLocal1.n04 = (unsigned short)(tLocal1.n20 >> 16);
        tLocal1.n06 = (unsigned short)(tLocal1.n24 >> 16);
        if (tLocal1.n00 != tLocal1.n04 || tLocal1.n02 != tLocal1.n06)
        {
            if (!sub_0000000140A667B0((D2DynamicPathStrc*)((D2DynamicPathStrc*)(pArg1)), *(int*)((char*)&tLocal1 + 4), *(int*)((char*)&tLocal1 + 0)))
            {
                pArg3->n00 = (*(int*)((char*)&tLocal1 + 16) & 0xFFFF0000) + 0x8000;
                pArg3->n04 = (*(int*)((char*)&tLocal1 + 20) & 0xFFFF0000) + 0x8000;
                pArg4->n00 = (pArg1)->nSteps;
                return 1;
            }
            if (tLocal1.n0C)
            {
                (*(int(*)[1])&(pArg1)->ptStepNodes)[(pArg1)->nSteps] = *(int*)((char*)&tLocal1 + 4);
            }
            ++(pArg1)->nSteps;
            (pArg1)->nSteps < 10 || (_wassert(L"ptPath->nSteps < MAX_STEP_LEN", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 488), 0);
            if ((pArg1)->nSteps >= 10)
            {
                break;
            }
        }
        tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 32));
        *(int*)((char*)&tLocal1 + 0) = *(int*)((char*)&tLocal1 + 4);
    }
    if ((pArg1)->nSteps)
    {
        (pArg1)->dwFlags |= 8;
    }
    *(long long*)((char*)pArg3 + 0) = *(long long*)((char*)&tLocal1 + 40);
    pArg4->n00 = (pArg1)->nSteps;
    return 0;
}

// 0x0000000140A66DD0
static int sub_0000000140A66DD0(D2DynamicPathStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    int nLocal2;
    switch (UnitGetType(pArg2))
    {
    case 1:
        nLocal1 = pArg1->dwFlags & 0x10;
        break;
    case 0:
        nLocal2 = pArg1->eType;
        if (nLocal2 != 8 && nLocal2 != 9 && nLocal2 != 11 && nLocal2 != 17)
        {
        }
        else
            break;
        nLocal1 = 1;
    }
    return nLocal1;
}

// 0x0000000140A66E60
static int sub_0000000140A66E60(D2DynamicPathStrc* pArg1, D2FixedCoord* pArg2, Object_140A66B70_3* pArg3)
{
    UNIT* pLocal1 = (UNIT*)pArg1->hUnit;
    pArg1->wLastCollision = 0;
    pArg3->n00 = 0;
    int nLocal2 = pArg1->dwFlags & 0x40000;
    if (!pArg1->tVector.nXV && !pArg1->tVector.nYV)
    {
        pArg1->nPathLength = 0;
        pArg1->nPathCurr = 0;
        pArg2->nX = ((*(D2FixedCoord*)&pArg1->tGameCoord).nX & 0xFFFF0000) + 0x8000;
        pArg2->nY = ((*(D2FixedCoord*)&pArg1->tGameCoord).nY & 0xFFFF0000) + 0x8000;
        return 0;
    }
    D2FixedCoord tDelta;
    int nLocal3 = ((int(*)(D2DynamicPathStrc*, D2FixedCoord*))sub_0000000140A66A10)(pArg1, &tDelta);
    D2FixedCoord tPosition = (*(D2FixedCoord*)&pArg1->tGameCoord);
    D2FixedCoord tNext;
    tNext.nX = tPosition.nX + tDelta.nX;
    tNext.nY = tPosition.nY + tDelta.nY;
    D2PathCoordStrc tOldTile;
    tOldTile.wX = (unsigned short)((unsigned int)tPosition.nX >> 16);
    tOldTile.wY = (unsigned short)((unsigned int)tPosition.nY >> 16);
    D2PathCoordStrc tNewTile;
    tNewTile.wX = (unsigned short)((unsigned int)tNext.nX >> 16);
    tNewTile.wY = (unsigned short)((unsigned int)tNext.nY >> 16);
    if (tOldTile.wX != tNewTile.wX || tOldTile.wY != tNewTile.wY)
    {
        if (pArg1->bDistCount)
        {
            switch (pArg1->eType)
            {
            case 8:
            case 11:
                break;
            default:
                --pArg1->bDistCount;
            }
        }
        if (((int(*)(D2DynamicPathStrc*, D2FixedCoord, D2FixedCoord*, Object_140A66B70_3*))sub_0000000140A66B70)(pArg1, tDelta, pArg2, pArg3))
        {
            if (sub_0000000140A66DD0(pArg1, pLocal1))
            {
                (*(D2FixedCoord*)&pArg1->tGameCoord) = *pArg2;
                unsigned char nLocal6 = 0;
                bool nLocal7 = g_0000000149947545 && pLocal1->eType == 1 && pArg1->nB8 >= 0 && pArg1->tTrail.nCount > 0;
                if (nLocal7)
                {
                    D2PathCoordStrc tSuggested = pArg1->tTrail.atCoords[pArg1->tTrail.nCount - 1];
                    if (tSuggested.wX != (*(D2PathCoordStrc*)&pArg1->tTargetCoord).wX || tSuggested.wY != (*(D2PathCoordStrc*)&pArg1->tTargetCoord).wY)
                    {
                        (*(D2PathCoordStrc*)&pArg1->tTargetCoord) = tSuggested;
                    }
                    ((void(*)(void*))sub_0000000140AD4140)(pArg1);
                    pArg1->tTrail.nCD = 1;
                    int nVelocity = PATH_GetVelocity(UnitGetPath(pLocal1));
                    nLocal6 = PATH_CalculatePath(pArg1, pLocal1, 0, 1) ? true : false;
                    if (nLocal6)
                    {
                        return 0;
                    }
                    else
                    {
                        if (pArg1->nVelocity != nVelocity)
                        {
                            pArg1->nVelocity = nVelocity;
                        }
                    }
                }
                if (!nLocal6)
                {
                    D2PathCoordStrc tLast = pArg1->ptPathNodes[pArg1->nPathLength - 1];
                    int nType = UnitGetType(pLocal1);
                    D2PathCoordStrc tCurrent = ((D2PathCoordStrc(*)(void*))sub_00000001409E8CC0)(pArg1);
                    D2Vector tCurrentVector = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tCurrent);
                    D2PathCoordStrc tStep = pArg1->ptPathNodes[pArg1->nPathCurr];
                    D2Vector tStepVector = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tStep);
                    if (!nType)
                    {
                                                LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 663, "Repathing %s player %lu from coordinate (%d, %d) to target coordinate (%lu, %lu)", pArg1->dwFlags & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId, sub_00000001409E8C20(pArg1), sub_00000001409E8C70(pArg1), tLast.wX, tLast.wY);
                        int nLocal11 = 4;
                        if (!pArg1->hTarget || PATH_ComputeSquaredDistance(tLast.wX, tLast.wY, UnitGetGameX((UNIT*)pArg1->hTarget), (unsigned int)UnitGetGameY((UNIT*)pArg1->hTarget) <= 4))
                        {
                            LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 676, "Using existing path as suggestion when repathing %s player %lu", pArg1->dwFlags & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                            D2PathCoordStrc nLocal12 = ((D2PathCoordStrc(*)(void*))sub_00000001409E8CC0)(pArg1);
                            (*(D2PathCoordStrc*)&pArg1->tTrail.tStart) = nLocal12;
                            int newPathLength = pArg1->nPathLength - pArg1->nPathCurr;
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
                            BC_ASSERT_TEXT(newPathLength <= 50, "newPathLength <= PATH_MAX_BUFFER_NODES");
                            memcpy(pArg1->tTrail.atCoords, &pArg1->ptPathNodes[pArg1->nPathCurr], (long long)newPathLength << 2);
                            pArg1->tTrail.nCount = (unsigned char)newPathLength;
                            pArg1->tTrail.nCD = 1;
                        }
                    }
                    int nResult = sub_0000000140A65B80(pLocal1, ((void *)pArg1->hTarget) != 0);
                    if (nResult && !nType)
                    {
                        D2PathCoordStrc nLocal13 = pArg1->ptPathNodes[pArg1->nPathCurr];
                        D2Vector tNewVector = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(nLocal13);
                        int bValid = 1;
                        D2Vector tOldWay = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tStepVector, tCurrentVector);
                        D2Vector tNewWay = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tNewVector, tCurrentVector);
                        if (-1.1920929e-07f > ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tNewWay, tOldWay))
                        {
                            LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 708, "Invalidating new repath results for %s player %lu, because they move the player backward", pArg1->dwFlags & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                            bValid = 0;
                        }
                        else
                        {
                            float fDeviation = 0.0f;
                            int nLocal17 = ((int(*)(D2PathCoordStrc, D2PathCoordStrc, D2PathCoordStrc*, int, float*))sub_0000000140AD31A0)(tStep, tCurrent, pArg1->ptPathNodes, pArg1->nPathLength, &fDeviation);
                            float fLocal18 = 2.0f;
                            if (fDeviation > 2.0f)
                            {
                                LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 727, "Invalidating new repath results for %s player %lu, because the immediate path deviates too much", pArg1->dwFlags & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                                bValid = 0;
                            }
                        }
                        if (!bValid)
                        {
                            pArg1->nPathCurr = pArg1->nPathLength;
                            return 0;
                        }
                    }
                    return !nResult;
                }
            }
            else
            {
                pArg1->nPathCurr = pArg1->nPathLength;
                return 0;
            }
        }
    }
    *pArg2 = tNext;
    if (nLocal3)
    {
        ++pArg1->nPathCurr;
        while (pArg1->nPathCurr < pArg1->nPathLength && pArg1->ptPathNodes[pArg1->nPathCurr].wX == pArg1->ptPathNodes[pArg1->nPathCurr - 1].wX && pArg1->ptPathNodes[pArg1->nPathCurr].wY == pArg1->ptPathNodes[pArg1->nPathCurr - 1].wY)
        {
            ++pArg1->nPathCurr;
        }
        return 1;
    }
    return 0;
}

// 0x0000000140A679E0
static int sub_0000000140A679E0(D2DynamicPathStrc* pArg1, Object_140A679E0_1* pArg2, unsigned char nArg3)
{
    if (!pArg1->tVector.nXV && !pArg1->tVector.nYV)
    {
        pArg2->n00 = ((*(int*)&pArg1->tGameCoord.dwX) & 0xFFFF0000) + 0x8000;
        pArg2->n04 = ((*(int*)&pArg1->tGameCoord.dwY) & 0xFFFF0000) + 0x8000;
        return 0;
    }
    Object_140A679E0_2 tLocal1;
    tLocal1.n00 = sub_0000000140A66A10(pArg1, (Object_140A66A10*)(&tLocal1.n20));
    tLocal1.n10 = (unsigned long long)(*(long long*)((char*)pArg1 + 0));
    tLocal1.n18 = *(int*)((char*)&tLocal1 + 16) + tLocal1.n20;
    tLocal1.n1C = *(int*)((char*)&tLocal1 + 20) + tLocal1.n24;
    tLocal1.n04 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 16)) >> 16);
    tLocal1.n06 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 20)) >> 16);
    tLocal1.n08 = (unsigned short)(tLocal1.n18 >> 16);
    tLocal1.n0A = (unsigned short)(tLocal1.n1C >> 16);
    *(long long*)((char*)pArg2 + 0) = *(long long*)((char*)&tLocal1 + 24);
    if (tLocal1.n00 && nArg3)
    {
        ++pArg1->nPathCurr;
    }
    return tLocal1.n00;
}

// 0x0000000140A67B00
static void sub_0000000140A67B00(D2DynamicPathStrc* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    bool bLocal3 = (pArg1)->hTarget && (pArg1)->hTarget->eType == 1 && !sub_00000001409F4750((pArg1)->hTarget) && (nLocal1 = UnitGetClassEx((pArg1)->hTarget, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 833), (nLocal2 = UnitGetGameVersion((UNIT const*)(pArg1)->hTarget), MonsterClassTestFlag(nLocal2, nLocal1, 9)));
    if ((pArg1)->eType != 17 && (*((int *)(pArg1)->hUnit) != 0 || !bLocal3))
        sub_0000000140A658C0((D2DynamicPathStrc*)(pArg1));
    (pArg1)->dwFlags &= -33;
    (pArg1)->nPathLength = 0;
    (pArg1)->nPathCurr = 0;
    (*(void **)&(pArg1)->tVector) = (*(void**)&g_0000000145CE11B8);
}

// 0x0000000140A67C10
static void* sub_0000000140A67C10(Object_140A67C10 tArg1, float multipleRadians)
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
    BC_ASSERT(multipleRadians != 0.0f);
    float fLocal2 = atan2f(tArg1.f04, tArg1.f00);
    float fLocal3 = fLocal2 / multipleRadians;
    float fLocal4 = roundf(fLocal3) * multipleRadians;
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = cosf(fLocal4);
    *(float*)((char*)&fLocal1 + 4) = sinf(fLocal4);
    return *(void**)&fLocal1;
}

// 0x0000000140A67CD0
static bool sub_0000000140A67CD0(D2DynamicPathStrc* pArg1)
{
    float fLocal1 = 0.785398185f;
    Object_140A67CD0 tLocal2;
    tLocal2.f00 = (float)(pArg1)->tBaseVector.nXV;
    tLocal2.f04 = (float)(pArg1)->tBaseVector.nYV;
    void* pLocal3 = sub_0000000140534B80((void**)(&tLocal2));
    *(long long*)((char*)&tLocal2 + 0) = (long long)pLocal3;
    Object_140A67CD0_2 tLocal4;
    *(void**)&tLocal4.f00 = ((void*(*)(void*, float))sub_0000000140A67C10)((void*)(*(long long*)((char*)&tLocal2 + 0)), 0.785398185f);
    void* pLocal5 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal4), 1.0f);
    void* pLocal8 = &(((Direction_140A67CD0*)(&pLocal5))->operator /= ((((const float&(*)(const float&, const float&))sub_0000000140547790)(bcAbs(*(float*)&*(int*)((char*)&tLocal4 + 0)), bcAbs(*(float*)&*(int*)((char*)&tLocal4 + 4))))));
    unsigned int nLocal9 = sub_00000001409E8CC0((pArg1));
    void* pLocal10 = sub_0000000140B085C0(nLocal9);
    void* pLocal11 = sub_000000014040E800((Object_14040E800_1*)(&pLocal10), (Object_14040E800_2*)(&pLocal8));
    Object_140A67CD0_4 tLocal12;
    *(void**)&tLocal12.f00 = ((void*(*)(void*, float))sub_0000000140A67C10)((*(void **)&(pArg1)->controllerDirection), 0.785398185f);
    float fLocal13 = 3.0f;
    void* pLocal14 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal12), 1.0f);
    void* pLocal17 = &(((Direction_140A67CD0*)(&pLocal14))->operator /= ((((const float&(*)(const float&, const float&))sub_0000000140547790)(bcAbs(*(float*)&*(int*)((char*)&tLocal12 + 0)), bcAbs(*(float*)&*(int*)((char*)&tLocal12 + 4))))));
    void* pLocal18 = sub_0000000140388AC0(3.0f, (Object_140388AC0_1*)(&pLocal17));
    void* pLocal19 = sub_000000014040E800((Object_14040E800_1*)(&pLocal11), (Object_14040E800_2*)(&pLocal18));
    Object_140A67CD0_5 tLocal20;
    tLocal20.n00 = sub_0000000140B08610(pLocal11);
    Object_140A35960 tLocal21;
    *(int*)((char*)&tLocal21 + 0) = sub_0000000140B08610(pLocal19);
    return sub_0000000140A35960((pArg1)->pRoom, *(unsigned short*)((char*)&tLocal20 + 0), *(unsigned short*)((char*)&tLocal20 + 2), (Object_140A35960*)(&tLocal21), (Object_140A35960_1*)(&tLocal21.n02), (pArg1)->eCollisionPattern, (pArg1)->eTestMask) ? true : false;
}

// 0x0000000140A67F60
static void sub_0000000140A67F60(D2DynamicPathStrc* pArg1, float fArg2)
{
    if (pArg1->nAcceleration)
    {
        ++pArg1->nAccelCounter;
        if (pArg1->nAccelCounter >= 5)
        {
            pArg1->nVelocity = (int)((float)pArg1->nAcceleration * fArg2) + pArg1->nVelocity;
            if (pArg1->nVelocity > pArg1->nMaxVelocity)
            {
                pArg1->nVelocity = pArg1->nMaxVelocity;
                pArg1->nAcceleration = 0;
            }
            else
            {
                if (pArg1->nVelocity < 0)
                {
                    pArg1->nVelocity = 0;
                }
            }
            pArg1->nAccelCounter = 0;
        }
    }
    float fLocal1 = 1.0f;
    if (pArg1->eType == 17)
    {
        unsigned char nLocal2 = (unsigned char)sub_000000014073B010((Object_14073B010*)(&pArg1->previousSlideDirection), (Object_14073B010_1*)((void*)""));
        float fLocal3 = 1.0f;
        if (nLocal2)
        {
            float fLocal4 = 0.200000003f;
            float fLocal5 = 0.600000024f;
            float fLocal6 = 0.0f;
            float fLocal7 = 1.0f;
            if (sub_0000000140A67CD0(pArg1))
            {
                fLocal4 = 0.600000024f;
                fLocal5 = 0.800000012f;
                fLocal6 = cosf(1.57079637f);
                fLocal7 = cosf(0.785398185f);
            }
            Object_140AD46A0 tLocal8;
            tLocal8.f00 = (float)pArg1->tBaseVector.nXV;
            tLocal8.f04 = (float)pArg1->tBaseVector.nYV;
            void* pLocal9 = sub_0000000140534B80((void**)(&tLocal8));
            *(long long*)((char*)&tLocal8 + 0) = (long long)pLocal9;
            float fLocal10 = sub_0000000140508DE0((Object_140508DE0*)(&tLocal8), (Object_140508DE0_1*)(&pArg1->controllerDirection));
            fLocal3 = sub_00000001409F1D60(fLocal10, fLocal6, fLocal7, fLocal4, fLocal5);
        }
        float fLocal11 = 0.600000024f;
        float fLocal12 = 0.200000003f;
        float fLocal13 = fArg2 / 25.0f;
        fLocal1 = sub_0000000140A69DF0(&pArg1->previousMoveSpeedMultiplier, &fLocal3, (float*)((unsigned char*)&pArg1->previousMoveSpeedMultiplierVelocity), nLocal2 ? 0.600000024f : 0.200000003f, fLocal13);
        float fLocal15 = 0.99000001f;
        if (fLocal3 == 1.0f && fLocal1 >= 0.99000001f)
        {
            fLocal1 = 1.0f;
        }
        pArg1->targetMoveSpeedMultiplier = fLocal3;
        pArg1->previousMoveSpeedMultiplier = fLocal1;
    }
    int nLocal16 = (int)((float)(pArg1->nVelocity * 0x400) * fArg2 * fLocal1) >> 6;
    pArg1->tVector.nXV = pArg1->tBaseVector.nXV * nLocal16 >> 12;
    pArg1->tVector.nYV = pArg1->tBaseVector.nYV * nLocal16 >> 12;
}

// 0x0000000140A68390
void* sub_0000000140A68390(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
        return 0;
    pLocal1->dwFlags &= -9;
    if (pLocal1->dwFlags & 0x40000)
        (*(short*)&pLocal1->wLastCollision) = 0;
    if (!(pLocal1->dwFlags & 0x20))
        goto Label14;
    if (pLocal1->nPathLength <= 0)
        goto Label14;
    if (pLocal1->nVelocity == 0)
        goto Label14;
    return pLocal1;
Label14:
    sub_0000000140A67B00(pLocal1);
    return 0;
}

// 0x0000000140A68440
int sub_0000000140A68440(D2DynamicPathStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if ((unsigned int)sub_00000001409A2640(pArg1->hTarget, pArg2) <= pArg1->bTargetDistDouble)
        nLocal1 = !UnitGetType(pArg2) && UnitGetType(pArg1->hTarget) == 2 && UNITS_TestCollisionBetweenInteractingUnits(pArg2, pArg1->hTarget, 0x804) ? 0 : 1;
    return nLocal1;
}

// 0x0000000140A684E0
static int sub_0000000140A684E0(D2DynamicPathStrc* pArg1, int nArg2)
{
    switch (pArg1->eType)
    {
    case 5:
    case 6:
        if (pArg1->nPathCurr >= pArg1->nPathLength)
        {
            return 1;
        }
    default:
    {
        void* pLocal1 = ((void *)pArg1->hUnit);
            Group_140A684E0_2 tGroup2;

        if (!pArg1->hTarget)
        {
            if (pArg1->nPathCurr >= pArg1->nPathLength)
            {
                tGroup2.nLocal2 = (unsigned short)(pArg1->tGameCoord.dwX >> 16);
                tGroup2.nLocal3 = (unsigned short)(pArg1->tGameCoord.dwY >> 16);
                if (tGroup2.nLocal2 != pArg1->tAdjEndCoord.wX || tGroup2.nLocal3 != pArg1->tAdjEndCoord.wY)
                {
                    return sub_0000000140A65B80((UNIT*)pLocal1, 0);
                }
            }
            return 1;
        }
        if (sub_0000000140A68440(pArg1, (UNIT*)pLocal1))
        {
            return 0;
        }
        tGroup2.nLocal2 = (unsigned short)(pArg1->tGameCoord.dwX >> 16);
        tGroup2.nLocal3 = (unsigned short)(pArg1->tGameCoord.dwY >> 16);
            Object_140A684E0_1 tLocal4;
        sub_0000000140B08390((Object_140A684E0_1*)(&tLocal4), pArg1);
        switch (UnitGetType((UNIT*)pArg1->hTarget))
        {
        case 0:
        case 1:
        {
            int nLocal5 = pArg1->tPrevTargetCoord.wX - tLocal4.n00;
            int nLocal6 = pArg1->tPrevTargetCoord.wY - tLocal4.n02;
            if (sub_000000014041DF40(nLocal5) > 5 || sub_000000014041DF40(nLocal6) > 5)
            {
                return sub_0000000140A65B80((UNIT*)pLocal1, 1);
            }
        }
        default:
            if (pArg1->nPathCurr >= pArg1->nPathLength && (pArg1->tAdjEndCoord.wX != tGroup2.nLocal2 || pArg1->tAdjEndCoord.wY != tGroup2.nLocal3))
            {
                return sub_0000000140A65B80((UNIT*)pLocal1, 1);
            }
            return 1;
        }
    }
    }
}

// 0x0000000140A686D0
static int sub_0000000140A686D0(UNIT* pArg1, D2DynamicPathStrc* pArg2)
{
    switch (UnitGetType(pArg1))
    {
    case 1:
        if (pArg2->dwFlags & 0x10 && !sub_00000001409F4340(pArg1))
            return 0;
        break;
    case 0:
        if (!(pArg2->dwFlags & 0x10))
            return 0;
    }
    return 1;
}

// 0x0000000140A68750
static int sub_0000000140A68750(D2DynamicPathStrc* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = (*(void**)&pArg1->hUnit);
    D2TileCoordStrc_140A68750 tStart;
    if (UnitGetType((UNIT*)pLocal1) == 3)
    {
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            sub_0000000140A35FE0((*(void**)&pArg1->pRoom), (unsigned short)(pArg1->tGameCoord.dwX >> 16), (unsigned short)(pArg1->tGameCoord.dwY >> 16), pArg1->nSize, pArg1->eColMask);
            pArg1->wLastCollision = 0;
        }
        else
        {
            tStart.nX = (unsigned short)(pArg1->tGameCoord.dwX >> 16);
            tStart.nY = (unsigned short)(pArg1->tGameCoord.dwY >> 16);
            (tStart.nX == *(unsigned short*)&nArg3 && tStart.nY == *(unsigned short*)((char*)&nArg3 + 2)) ? (pArg1->dwFlags &= 0xFFFFFFF7) : (pArg1->dwFlags |= 8);
            pArg1->wLastCollision = sub_0000000140A383B0((*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->nSize, pArg1->eColMask, pArg1->eTestMask);
            pArg1->nSteps = 1;
            (*(int(*)[1])&pArg1->ptStepNodes)[0] = nArg3;
        }
    }
    else
    {
        tStart.nX = (unsigned short)(pArg1->tGameCoord.dwX >> 16);
        tStart.nY = (unsigned short)(pArg1->tGameCoord.dwY >> 16);
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            COLLISION_ResetMaskWithPattern((ROOM*)(*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg1->eCollisionPattern, (unsigned int)(pArg1->eColMask));
        }
        else
        {
            sub_0000000140A381F0((ROOM*)(*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->eCollisionPattern, pArg1->eColMask);
        }
    }
    if ((*(void**)&pArg1->pRoom) != pArg2)
    {
        pArg1->dwFlags |= 1;
    }
    D2FixedPointStrc_140A68750 tEnd;
    tEnd.nX = ((*(unsigned short*)&nArg3 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    tEnd.nY = ((*(unsigned short*)((char*)&nArg3 + 2) << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pArg1, *(void**)&tEnd, pArg2);
    (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76) || COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2)) || (_wassert(L"COORD_TEST_EQUAL(tDest, sgctZeroGameCoord) || DungeonFindRoomGame(hRoomDest, tDest.wX, tDest.wY)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x596), 0);
    sub_0000000140A67B00(pArg1);
    return 1;
}

// 0x0000000140A68B70
static int sub_0000000140A68B70(D2DynamicPathStrc* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = (*(void**)&pArg1->hUnit);
    D2StartStrc tStart = { (unsigned short)(pArg1->tGameCoord.dwX >> 16), (unsigned short)(pArg1->tGameCoord.dwY >> 16) };
    if (UnitGetType((UNIT*)pLocal1) == 3)
    {
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            sub_0000000140A35FE0((*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg1->nSize, pArg1->eColMask);
        }
        else
        {
            sub_0000000140A38260((*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->nSize, pArg1->eColMask);
        }
    }
    else
    {
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            COLLISION_ResetMaskWithPattern((ROOM*)(*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg1->eCollisionPattern, (unsigned int)(pArg1->eColMask));
        }
        else
        {
            sub_0000000140A381F0((ROOM*)(*(void**)&pArg1->pRoom), tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->eCollisionPattern, pArg1->eColMask);
        }
    }
    if ((*(void**)&pArg1->pRoom) != pArg2)
    {
        pArg1->dwFlags |= 1;
    }
    D2FixedPointStrc tEnd;
    tEnd.nX = ((*(unsigned short*)&nArg3 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    tEnd.nY = ((*(unsigned short*)((char*)&nArg3 + 2) << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650(pArg1, *(void**)&tEnd, pArg2);
    (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76) || COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2)) || (_wassert(L"COORD_TEST_EQUAL(tDest, sgctZeroGameCoord) || DungeonFindRoomGame(hRoomDest, tDest.wX, tDest.wY)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x5D8), 0);
    sub_0000000140A67B00(pArg1);
    return 1;
}

// 0x0000000140A69DF0
float sub_0000000140A69DF0(float* pArg1, float* pArg2, float* pArg3, float fArg4, float fArg5)
{
    float fLocal1 = fArg4 * fArg4 * 5e+02f;
    float fLocal2 = (*pArg3 - (*pArg1 - *pArg2) * fLocal1 * fLocal1 * fArg5) / sub_0000000140739980(1.0f + fLocal1 * fArg5);
    float fLocal3 = *pArg1 + fLocal2 * fArg5;
    *pArg3 = fLocal2;
    return fLocal3;
}

