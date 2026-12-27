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
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140BEFB90(unsigned char, void*, unsigned int);   // 0x0000000140BEFB90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF2100
void sub_0000000140BF2100(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x126E);
    int nLocal2 = sub_00000001409DA550(pArg1->gameVersion, nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = sub_00000001409DA400(pArg1->gameVersion, nLocal1, nLocal3);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
        if (pLocal5 && pLocal5->an24[1] & gdwBitMasks[2])
        {
            sub_0000000140912830(pArg2, 5, 1, 0);
            sub_0000000140BEFB90(pArg1->gameVersion, pArg2, nLocal4);
        }
    }
}
