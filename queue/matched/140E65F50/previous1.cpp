// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct Object_1409F65C0;
struct UNIT;
struct Unit;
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
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140BF59E0(void*, void*, int, int, int, int, int);   // 0x0000000140BF59E0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BF8520(void*, void*, void*, int, int);   // 0x0000000140BF8520
// iblis: differs this caller does not show the class behind the pointer
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140E65F50
void sub_0000000140E65F50(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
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
    EVENT_DeleteEvent(pArg1, hUnit, 9, nArg3);
    int nLocal2 = sub_0000000140BF8520(pArg1, hUnit, pLocal1, nArg4, nArg5);
    EVENT_SetEvent((Game*)pArg1, (Unit*)hUnit, 9, nLocal2, nArg3, nArg4, nArg6);
    if (pLocal1->an24[1] & gdwBitMasks[7])
    {
        int nLocal3 = GetUnitCastId(hUnit);
        sub_00000001409F65C0((Object_1409F65C0*)hUnit, nArg6);
        sub_0000000140BF59E0(pArg1, hUnit, nArg4, nArg5, 1, 1, 0);
        sub_00000001409F65C0((Object_1409F65C0*)hUnit, nLocal3);
    }
}
