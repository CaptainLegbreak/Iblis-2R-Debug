// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SkillsTxt;
struct Object_140BF6CC0;
struct UNIT;
struct Object_140BF6CC0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0xC];
    int n12C;                               // 0x12C
};
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140BF6CC0
void sub_0000000140BF6CC0(UNIT* pArg1, Object_140BF6CC0* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg4);
    if (!pLocal1)
        return;
    switch (Byte(pLocal1->n284))
    {
    case Byte(4):
        pArg2->n118 = nArg3;
        break;
    case Byte(5):
        pArg2->n3C = nArg3;
        break;
    case Byte(9):
        pArg2->n12C = nArg3;
        break;
    case Byte(11):
        pArg2->n28 = nArg3;
        break;
    case Byte(12):
        pArg2->n11C = nArg3;
    }
}
