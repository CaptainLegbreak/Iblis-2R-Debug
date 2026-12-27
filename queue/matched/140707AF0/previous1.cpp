// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690

// 0x0000000140707AF0
int sub_0000000140707AF0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 5;
    Record_1400C5F30* ptStats = sub_00000001403A81B0(nLocal1, nArg2);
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
