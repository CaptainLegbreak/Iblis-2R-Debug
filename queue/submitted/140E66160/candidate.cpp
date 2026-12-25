// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x7B];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E66160
void sub_0000000140E66160(D2GameStrc* pArg1, D2UnitStrc* hUnit, int nArg3, int nArg4)
{
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg4);
    if (!pLocal1)
        return;
    if (!(pLocal1->an24[0] & gdwBitMasks[5]))
        return;
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->nDataSet))
        return;
    STATES_ToggleState(hUnit, pLocal1->nA0, 0);
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(hUnit, pLocal1->nA0);
    if (pLocal2)
    {
        sub_00000001409160B0((UNIT*)hUnit, pLocal2);
        sub_00000001409147C0(pArg1->nDataSet, pLocal2);
    }
    EVENT_DeleteEvent(pArg1, (UNIT*)hUnit, 9, nArg3);
}
