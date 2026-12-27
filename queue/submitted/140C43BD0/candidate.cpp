// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct MissileParams;
struct Object_14063B800_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_14063B800_1
{
    char _unk0x00[0x9A0];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct MissileParams
{
    char _unk0x00[0x98];
};

void* sub_0000000140638DC0(void*);   // 0x0000000140638DC0
void sub_00000001406390A0(void*);   // 0x00000001406390A0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014063B6C0(void*);   // 0x000000014063B6C0
void* sub_000000014063B800(Object_14063B800_1*);   // 0x000000014063B800
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
bool sub_0000000140AF5820(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF5820
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C43BD0
int sub_0000000140C43BD0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A9C);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg2);
#line 6819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    int nLocal5 = pLocal4->an3A[0];
    int nLocal6 = nLocal5;
    if (pLocal4->an3A[1] >= 0 && pLocal4->an3A[1] < DataTablesGetNumMissileStats(pArg1->gameVersion))
        nLocal6 = pLocal4->an3A[1];
    Object_14063B800_1 tLocal7;
    sub_0000000140638DC0(&tLocal7);
    if (sub_0000000140AF5820(pArg1->gameVersion, pArg2, pLocal1, nLocal5, nLocal6, &tLocal7))
    {
        Object_14063B800_1* pLocal8 = &tLocal7;
        MissileParams* pLocal9 = (MissileParams*)sub_000000014063B6C0(pLocal8);
        for (MissileParams* pLocal10 = (MissileParams*)sub_000000014063B800(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            MissileParams* pLocal11 = pLocal9;
            UNIT* pLocal12 = MISSILES_CreateMissileFromParams(pArg1, pLocal11);
            if (pLocal12)
                sub_0000000140AF1DA0(pLocal12, sub_0000000140AF1D60(pArg2));
        }
    }
    int nLocal13 = sub_0000000140C30D70(pArg1, pArg2);
    sub_00000001406390A0(&tLocal7);
    return nLocal13;
}
