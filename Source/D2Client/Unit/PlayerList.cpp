// Source/D2Client/Unit/PlayerList.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "bc/assert.h"
#include "D2Client/UnitPrivate.h"


struct IAllocator_415AEB00;
struct Object_14063BA20;
struct Object_14063BAB0;
struct Object_14063BAB0_1;
struct Object_14063BB70;
struct Object_14063BC00;
struct Object_14063BC00_1;
struct Object_14063BC00_2;
struct Object_14063BC00_3;
struct Object_14063BCE0;
struct Object_14063BCE0_1;
struct Object_14063BDC0;
struct Object_14063BE40;
struct Object_14063BE90;
struct Object_14063BED0;
struct Object_1406573D0;


typedef void* (*Fn_14063BA20)(void*, int, int);
typedef void (*Fn_14063BAB0)(void*, void*);
typedef void (*Fn_14063BCE0)(void*, void*);
struct IAllocator_415AEB00
{
    Object_1406573D0* pVtbl;                // 0x00
};
struct Object_14063BA20
{
    char _unk0x00[0x8];
    Fn_14063BA20 p08;                       // 0x08
};
struct Object_14063BAB0
{
    char _unk0x00[0x8];
    Object_14063BAB0* p08;                  // 0x08
};
struct Object_14063BAB0_1
{
    char _unk0x00[0x20];
    Fn_14063BAB0 p20;                       // 0x20
};
struct Object_14063BB70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14063BB70* p08;                  // 0x08
};
struct Object_14063BC00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14063BC00_1
{
    Object_14063BC00* p00;              // 0x00
};
struct Object_14063BC00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14063BC00_3
{
    void* p00;                          // 0x00
};
struct Object_14063BCE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14063BCE0* p08;                  // 0x08
};
struct Object_14063BCE0_1
{
    char _unk0x00[0x20];
    Fn_14063BCE0 p20;                       // 0x20
};
struct Object_14063BDC0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14063BE40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14063BE90
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_14063BED0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};




static void* sub_000000014063BB70(int nArg1, int nArg2);


// 0x000000014063BA20
void* sub_000000014063BA20()
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void* ptInfo = (*(Object_14063BA20**)&pLocal1->pVtbl)->p08(pLocal1, 8, 16);
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlayerList.cpp"
    BC_ASSERT(ptInfo);
    memset(ptInfo, 0, 8);
    return ptInfo;
}

// 0x000000014063BAB0
void sub_000000014063BAB0(Object_14063BAB0** pArg1)
{
    Object_14063BAB0** pLocal1 = pArg1;
    Object_14063BAB0* pLocal2 = nullptr;
    Object_14063BAB0* pLocal3 = nullptr;
    if (pLocal1)
    {
        pLocal2 = *pLocal1;
        while (pLocal2)
        {
            pLocal3 = pLocal2->p08;
            IAllocator_415AEB00* pLocal4 = ((IAllocator_415AEB00*)FOG_GetAllocator());
            (*(Object_14063BAB0_1**)&pLocal4->pVtbl)->p20(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
        IAllocator_415AEB00* pLocal5 = ((IAllocator_415AEB00*)FOG_GetAllocator());
        (*(Object_14063BAB0_1**)&pLocal5->pVtbl)->p20(pLocal5, pLocal1);
    }
}

// 0x000000014063BB70
static void* sub_000000014063BB70(int nArg1, int nArg2)
{
    Object_14063BB70** pLocal1 = (Object_14063BB70**)sub_000000014050C270(nArg1);
    Object_14063BB70* pLocal2 = nullptr;
    if (!pLocal1)
        return nullptr;
    if (nArg1 == nArg2)
        return nullptr;
    pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
            return pLocal2;
        pLocal2 = pLocal2->p08;
    }
    return nullptr;
}

// 0x000000014063BC00
void sub_000000014063BC00(int nArg1, int nArg2)
{
    Object_14063BC00_3* pLocal1 = (Object_14063BC00_3*)sub_000000014050C270(nArg1);
    Object_14063BC00_2* pLocal2 = 0;
    if (!pLocal1)
    {
        return;
    }
    if (nArg1 == nArg2)
    {
        return;
    }
    pLocal2 = (Object_14063BC00_2*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal2)
    {
        return;
    }
    Object_14063BC00_1* pLocal3 = (Object_14063BC00_1*)((IAllocator_415AEB00*)FOG_GetAllocator());
    pLocal2 = (Object_14063BC00_2*)((void* (*)(void*, int, int))pLocal3->p00->p08)(pLocal3, 16, 16);
    sub_00000001403361E0(pLocal2, (void*)16);
    pLocal2->n00 = nArg2;
    pLocal2->p08 = pLocal1->p00;
    pLocal1->p00 = pLocal2;
}

// 0x000000014063BCE0
void sub_000000014063BCE0(int nArg1, int nArg2)
{
    Object_14063BCE0** pLocal1 = (Object_14063BCE0**)sub_000000014050C270(nArg1);
    Object_14063BCE0* pLocal2 = nullptr;
    Object_14063BCE0* pLocal3 = nullptr;
    if (!pLocal1)
        return;
    pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
        {
            if (pLocal3)
                pLocal3->p08 = pLocal2->p08;
            else
                *pLocal1 = pLocal2->p08;
            IAllocator_415AEB00* pLocal4 = ((IAllocator_415AEB00*)FOG_GetAllocator());
            (*(Object_14063BCE0_1**)&pLocal4->pVtbl)->p20(pLocal4, pLocal2);
            break;
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p08;
    }
}

// 0x000000014063BDC0
void sub_000000014063BDC0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14063BDC0* pLocal1 = (Object_14063BDC0*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
    {
        if (nArg4)
        {
            pLocal1->n04 |= nArg3;
            return;
        }
        pLocal1->n04 &= ~nArg3;
    }
}

// 0x000000014063BE40
int sub_000000014063BE40(int nArg1, int nArg2, int nArg3)
{
    Object_14063BE40* pLocal1 = (Object_14063BE40*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
        return pLocal1->n04 & nArg3;
    return 0;
}

// 0x000000014063BE90
int sub_000000014063BE90(int nArg1, int nArg2)
{
    Object_14063BE90* pLocal1 = (Object_14063BE90*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
        return pLocal1->n04;
    return 0;
}

// 0x000000014063BED0
void sub_000000014063BED0(int nArg1, int nArg2, int nArg3)
{
    Object_14063BED0* pLocal1 = (Object_14063BED0*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
    {
        pLocal1->n04 &= 0xFFFF0000;
        pLocal1->n04 |= nArg3;
    }
}

