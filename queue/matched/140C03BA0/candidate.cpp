// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2SkillsTxt;
struct Object_140C03BA0_1;
struct UNIT;
struct Object_140C03BA0_1
{
    D2GameStrc* p00;                        // 0x00
    D2UnitStrc* p08;                        // 0x08
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];               // 0x24
    char _unk0x25[0x7B];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C03BA0
void sub_0000000140C03BA0(Object_140C03BA0_1* pArg1, int nArg2, D2SkillsTxt* pArg3)
{
    if (pArg3 && pArg3->a24[5] & gdwBitMasks[6] && pArg3->nA0 >= 0 && pArg3->nA0 < DataTablesGetNumStates(pArg1->p00->gameVersion))
    {
        SKILLS_GetPassiveState(pArg1->p08, pArg3->nA0, 0);
        D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1->p08, pArg3->nA0);
        if (pLocal1)
        {
            sub_00000001409160B0((UNIT*)pArg1->p08, pLocal1);
            sub_00000001409147C0(pArg1->p00->gameVersion, pLocal1);
        }
    }
    EVENT_DeleteEvent(pArg1->p00, (UNIT*)pArg1->p08, 8, nArg2);
}
