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
bool sub_0000000140AF52E0(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF52E0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C43930
int sub_0000000140C43930(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A6C);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg2);
#line 6771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    int nLocal5 = pLocal4->an3A[0];
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 2;
    Record_1400C5F30* pLocal6 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal5));
    if (!pLocal6)
        return 2;
    int nLocal7 = pLocal6->an3A[0];
    Object_14063B800_1 tLocal8;
    sub_0000000140638DC0(&tLocal8);
    if (sub_0000000140AF52E0(pArg1->gameVersion, pArg2, pLocal1, nLocal5, nLocal7, &tLocal8))
    {
        Object_14063B800_1* pLocal9 = &tLocal8;
        MissileParams* pLocal10 = (MissileParams*)sub_000000014063B6C0(pLocal9);
        for (MissileParams* pLocal11 = (MissileParams*)sub_000000014063B800(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            MissileParams* pLocal12 = pLocal10;
            MISSILES_CreateMissileFromParams(pArg1, pLocal12);
        }
    }
    int nLocal13 = sub_0000000140C30D70(pArg1, pArg2);
    sub_00000001406390A0(&tLocal8);
    return nLocal13;
}
