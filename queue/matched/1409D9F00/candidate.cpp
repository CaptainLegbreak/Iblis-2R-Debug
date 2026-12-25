// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409D9F00;
struct Object_1409D9F00
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409D9F00
int sub_00000001409D9F00(unsigned char nArg1, int nArg2)
{
    Object_1409D9F00* pLocal1 = (Object_1409D9F00*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a24[2] & ((int*)gdwBitMasks)[1];
}
