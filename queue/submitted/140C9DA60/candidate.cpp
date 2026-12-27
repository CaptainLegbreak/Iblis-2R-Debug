// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9DA60
int sub_0000000140C9DA60(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
        return 0;
    if (UnitGetType(pArg2) && UnitGetType(pArg3) != 1)
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1 || !(pLocal1->an24[3] & gdwBitMasks[1]))
        return 0;
    int nLocal2;
    int nLocal3;
    sub_0000000140CC4520(pArg3, &nLocal2, &nLocal3);
    if (nLocal3 != 0 || nLocal2 != UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xB18))
        return 0;
    return 1;
}
