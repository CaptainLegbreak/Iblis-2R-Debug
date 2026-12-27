// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_140C339E0;
struct Object_140C339E0_1;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C339E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C339E0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    Record_1400C5F30* p18;                  // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

extern Object_140C339E0_1 gtMissileCollision[];   // 0x00000001499C85B0
void* sub_00000001409A2E60(unsigned char, void*, int, int, void*, void*, int, int);   // 0x00000001409A2E60
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C339E0
void* sub_0000000140C339E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x4D0);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return nullptr;
    D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg2);
    if (!pLocal4)
        return nullptr;
    if (!sub_0000000140A65920(pLocal4))
        return nullptr;
    Object_140C339E0 tLocal5;
    tLocal5.p00 = pArg1;
    tLocal5.p08 = pArg2;
    tLocal5.p10 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal5.p18 = pLocal3;
    void* pLocal6 = nullptr;
    unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    int nLocal9 = GetCachedSizeX(pArg2);
    int nLocal10 = UnitGetGameX(pArg2);
    int nLocal11 = UnitGetGameY(pArg2);
    unsigned short nLocal12 = sub_0000000140A355A0(pLocal8, nLocal10, nLocal11, nLocal9, gtMissileCollision[(int)nLocal7].n08);
    if (nLocal12)
        pLocal6 = sub_00000001409A2E60(pArg1->gameVersion, pLocal8, nLocal10, nLocal11, gtMissileCollision[(int)nLocal7].p00, &tLocal5, nLocal9, 448);
    return pLocal6;
}
