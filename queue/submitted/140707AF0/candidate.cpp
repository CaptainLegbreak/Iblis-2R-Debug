// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};

int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140707AF0
int sub_0000000140707AF0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 5;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nArg2));
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptStats);
    if (!pLocal3)
        return 0;
    sub_0000000140704960(pArg1, &nLocal5, &nLocal6);
    if (nLocal5 == 0 || nLocal6 == 0)
        return 0;
    nLocal4 = ptStats->n1B2;
    return !COLLISION_CheckMaskWithSizeXY(pLocal3, nLocal5, nLocal6, nLocal4, nLocal4, nLocal2) ? 1 : 0;
}
