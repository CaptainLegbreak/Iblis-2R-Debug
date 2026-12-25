// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF8520(void*, void*, void*, int, int);   // 0x0000000140BF8520
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140BFBBD0
int sub_0000000140BFBBD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    if (!(pLocal1->an24[0] & gdwBitMasks[6]) && !(pLocal1->an24[0] & gdwBitMasks[5]))
        return 0;
    int nLocal2 = sub_0000000140BF8520(pArg1, pArg2, pLocal1, nArg3, nArg4);
    if (nArg6 != 0)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 8, -1);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 8, nLocal2, -1, nArg5, 0);
    }
    else
    {
        EVENT_DeleteEvent(pArg1, pArg2, 8, nArg3);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 8, nLocal2, nArg3, nArg4, nArg5);
    }
    return 1;
}
