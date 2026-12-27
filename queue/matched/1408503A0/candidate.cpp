// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_000000014084E960(void*, unsigned short, int, unsigned char);   // 0x000000014084E960
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x00000001408503A0
void sub_00000001408503A0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg6, 0);
    if (nLocal1 != 0)
    {
        switch (Byte(pArg5->n284))
        {
        case Byte(4):
            sub_000000014084E960(pArg3, 0x10A9, nLocal1, 0);
            break;
        case Byte(5):
            sub_000000014084E960(pArg3, 0x10AA, nLocal1, 0);
        }
    }
}
