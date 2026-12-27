// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2GameStrc;
struct D2DamageStrc;
struct D2DamageStrc
{
    char _unk0x00[0x18];
    int nPhysicalDamage;                // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C22840(void*, int, void*, int, int, int, int, unsigned char);   // 0x0000000140C22840
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C23590
void sub_0000000140C23590(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, D2DamageStrc* pArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    int nLocal2 = SKILLS_GetMinPhysDamage(pArg1->gameVersion, pArg2, nArg4, nArg5, 0);
    int nLocal3 = SKILLS_GetMaxPhysDamage(pArg1->gameVersion, pArg2, nArg4, nArg5, 0);
    pArg6->nPhysicalDamage = sub_0000000140C22840(pArg2, 0, nullptr, nLocal2, nLocal3, 0, 0, 128);
    sub_0000000140BF1F90(pArg2, pArg6, nArg4, nArg5);
}
