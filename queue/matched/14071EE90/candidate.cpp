// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Record_1400C5F30;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x11B];
    short an140[1];                         // 0x140
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
void* sub_000000014061A220(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
// iblis: differs this caller does not show the class behind the pointer
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x000000014071EE90
int sub_000000014071EE90(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    bool bLocal2 = sub_00000001405F7F20(pArg1, 10);
    nMissile += bLocal2;
#line 1739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(ver, nMissile);
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (pLocal1->an24[0] & gdwBitMasks[1])
        sub_000000014061A220(pArg1, nMissile, 0, 0, 0, 0, nArg2, nArg3, GetUnitCastId(pArg1), 0);
    else
        sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}
