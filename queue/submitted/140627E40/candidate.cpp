// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140627E40
int sub_0000000140627E40(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xF68)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    int nLocal5 = sub_0000000140AF0260(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    sub_000000014061BDA0(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    return 0;
}
