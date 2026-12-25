// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140F02360;
struct Object_140F02360_1;
struct Object_140F02360_1
{
    char _unk0x00[0x14];
    short n14;                              // 0x14
};
struct Object_140F02360
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140F0AA50(int);   // 0x0000000140F0AA50
unsigned short sub_0000000140F0C8B0(unsigned short);   // 0x0000000140F0C8B0
unsigned short sub_0000000140F0C8C0(unsigned short, unsigned short);   // 0x0000000140F0C8C0

// 0x0000000140F02360
int sub_0000000140F02360(unsigned char nArg1, Object_140F02360* pArg2, Object_140F02360_1* pArg3)
{
    int nLocal1 = sub_0000000140F0AA50(0);
    if (!pArg2->n25)
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, pArg2->n14);
        if (pLocal2 && pLocal2->an24[3] & gdwBitMasks[0])
            nLocal1 |= sub_0000000140F0AA50(8);
    }
    int nLocal3;
    switch (pArg2->n24)
    {
    case 4:
    case 12:
        return nLocal1 | sub_0000000140F0AA50(1);
    case 5:
        return nLocal1 | sub_0000000140F0AA50(2);
    case 7:
        return nLocal1 | sub_0000000140F0AA50(16);
    case 3:
    case 11:
        return nLocal1 | sub_0000000140F0AA50(4);
    case 13:
        nLocal3 = nLocal1 | sub_0000000140F0AA50(16);
        return nLocal3 | sub_0000000140F0AA50(1);
    case 2:
        return sub_0000000140F0C8B0(sub_0000000140F0C8C0(pArg3->n14, 2)) ? nLocal1 | sub_0000000140F0AA50(32) : nLocal1;
    }
    return sub_0000000140F0AA50(0);
}
