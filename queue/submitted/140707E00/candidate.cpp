// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2InventoryStrc;
struct D2SeedStrc;
struct Object_140707E00;
struct UNIT;
struct Object_140707E00
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A6F1B0(void*, void*, void*, void*);   // 0x0000000140A6F1B0
// iblis: differs this caller does not show the class behind the pointer
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070

// 0x0000000140707E00
int sub_0000000140707E00(UNIT* pArg1)
{
    int nLocal1 = 7;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    int nLocal3 = 1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal2 && UnitGetType(pLocal2) == 1)
    {
        Object_140707E00* pLocal5 = (Object_140707E00*)((void*)sub_00000001403A83B0(nLocal4, UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 274)));
        if (pLocal5->n0B == 2)
        {
            nLocal1 = 8;
            nLocal3 = 0;
        }
        if (pLocal5->n0B == 1)
            nLocal3 = 0;
    }
    if (COMPOSITIsRangedAttack(pArg1))
    {
        nLocal1 = 7;
        nLocal3 = 0;
    }
    void* pLocal6;
    int nLocal7;
    int nLocal8;
    if (!sub_0000000140A6F1B0(UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 294), &pLocal6, &nLocal7, &nLocal8))
    {
        nLocal1 = 7;
        nLocal3 = 0;
    }
    if (nLocal3 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64) < 32)
        nLocal1 = 8;
    return nLocal1;
}
