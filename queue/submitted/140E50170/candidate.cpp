// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x193];
    int an1B8[1];                           // 0x1B8
    char _unk0x1BC[0x73];
    unsigned char nDecrease;            // 0x22F
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001409D6050(void*, void*);   // 0x00000001409D6050
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140E50170
bool sub_0000000140E50170(UNIT* pArg1, D2SkillsTxt* pArg2)
{
    bool bLocal1 = pArg2->an24[5] & gdwBitMasks[0] ? true : false;
    if (pArg2->an1B8[7] == 1)
        bLocal1 = sub_00000001409D6050(pArg1, UNITS_GetUsedSkill(pArg1)) >= pArg2->nDecrease;
    return bLocal1;
}
