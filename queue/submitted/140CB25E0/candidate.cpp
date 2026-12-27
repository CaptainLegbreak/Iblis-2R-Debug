// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_1409E9060;
struct Object_1409E9090;
struct Object_140A3EBC0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140A3EBC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

int sub_00000001409E9060(Object_1409E9060*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(Object_1409E9090*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CB25E0
void sub_0000000140CB25E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    if (UnitGetType(pArg2) != 3)
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xB03);
    UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal2)
        return;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal1));
    if (!pLocal3)
        return;
    if (pLocal3->an24[1] & gdwBitMasks[4])
        return;
    if (MonsterUniqueTestFlag(pLocal2, 128))
        return;
    D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg2);
    UNIT* pLocal5 = SUNIT_GetTargetUnit(pArg1, pLocal2);
    int nLocal6;
    int nLocal7;
    if (!pLocal5)
    {
        nLocal6 = sub_00000001409E9060((Object_1409E9060*)pLocal4);
        nLocal7 = sub_00000001409E9090((Object_1409E9090*)pLocal4);
    }
    else
    {
        nLocal6 = UnitGetGameX(pLocal5);
        nLocal7 = UnitGetGameY(pLocal5);
    }
    Object_140A3EBC0 tLocal8;
    Object_140A3EBC0* pLocal9 = &tLocal8;
    sub_0000000140A3EBC0(pLocal9);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal9, 0x53454953);
    tLocal8.n04 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xB32);
    int nLocal10 = UnitGetGameX(pLocal2) - nLocal6;
    int nLocal11 = UnitGetGameY(pLocal2) - nLocal7;
    if (nLocal10 < 0)
        nLocal10 = -1;
    if (nLocal10 > 0)
        nLocal10 = 1;
    if (nLocal11 < 0)
        nLocal11 = -1;
    if (nLocal11 > 0)
        nLocal11 = 1;
    if (nLocal1 >= 63 && nLocal1 <= 66)
    {
        nLocal11 = 0;
        nLocal10 = nLocal11;
    }
    MonsterUniqueSetFlag(pLocal2, 128, true);
    for (int nLocal12 = 1; nLocal12 > 0; --nLocal12)
    {
        int nLocal13 = GetUnitCastId(pArg2);
        int nLocal14 = sub_0000000140AF0030(pArg2);
        int nLocal15 = sub_0000000140AF0260(pArg2);
        sub_0000000140BF0E50(pArg1, nLocal1, pLocal2, nLocal15, nLocal14, nLocal13, 0, 0, nLocal6 - nLocal11, nLocal7 + nLocal10, 0);
        int nLocal16 = GetUnitCastId(pArg2);
        int nLocal17 = sub_0000000140AF0030(pArg2);
        int nLocal18 = sub_0000000140AF0260(pArg2);
        sub_0000000140BF0E50(pArg1, nLocal1, pLocal2, nLocal18, nLocal17, nLocal16, 0, 0, nLocal6 + nLocal11, nLocal7 - nLocal10, 0);
        nLocal10 <<= 1;
        nLocal11 <<= 1;
    }
    MonsterUniqueSetFlag(pLocal2, 128, false);
}
