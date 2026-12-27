// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xB];
    char c30;                               // 0x30
    char _unk0x31[0x5];
    unsigned char n36;                      // 0x36
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int UnitGetSeqCurrentFrame(void*);   // 0x00000001409F5510
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001403A3010
int sub_00000001403A3010(UNIT* pArg1, D2SkillStrc* pArg2)
{
    pArg2 = UNITS_GetUsedSkill(pArg1);
    if (!pArg2)
        return 1;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->c30 != 18)
        return 1;
    if (!(pLocal1->an24[3] & gdwBitMasks[7]))
        return 0;
    if (!pLocal1->n36)
        return 0;
    if (pLocal1->n36 == 255)
        return 0;
    if (UnitGetSeqCurrentFrame(pArg1) < pLocal1->n36)
        return 0;
    return 1;
}
