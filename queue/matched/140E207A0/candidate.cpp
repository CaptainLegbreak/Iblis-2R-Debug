// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Object_140E207A0;
struct Object_140E207A0_1;
struct UNIT;
struct Object_140E207A0_1
{
    char _unk0x00[0x1B4];
    unsigned char n1B4;                     // 0x1B4
};
struct Object_140E207A0
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140BF10E0(void*, void*, int, int, int, int, int, int);   // 0x0000000140BF10E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BF76F0(void*, void*, int);   // 0x0000000140BF76F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E207A0
int sub_0000000140E207A0(Object_140E207A0* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an68[0];
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!sub_0000000140BF76F0(ptGame, pArg2, nMissile))
        return 0;
    Object_140E207A0_1* pLocal2 = (Object_140E207A0_1*)sub_0000000140BF10E0(ptGame, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nMissile, 0, 0);
    if (!pLocal2)
        return 0;
    if (nMissile == 546)
        pLocal2->n1B4 = 1;
    return 1;
}
