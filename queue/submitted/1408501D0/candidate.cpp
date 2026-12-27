// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x226];
    short n226;                         // 0x226
    short nManaShift;                   // 0x228
    short nMana;                        // 0x22A
    short nLevelMana;                   // 0x22C
};

void sub_000000014084EFC0(void*, unsigned short, int, unsigned char);   // 0x000000014084EFC0
void SKILLDESC_AppendScaledValue(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x000000014084F080
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084F1E0(void*, unsigned short, int, int, unsigned char);   // 0x000000014084F1E0
void sub_00000001408500B0(void*, int);   // 0x00000001408500B0

// 0x00000001408501D0
void SKILLDESC_AppendManaCost(void* pArg1, unsigned short nArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg3->nMana && !pArg3->nLevelMana)
    {
        return;
    }
    if (nArg6)
    {
        sub_00000001408500B0(pArg1, nArg6);
        return;
    }
    if (nArg2)
    {
        int nLocal1 = pArg3->nLevelMana << pArg3->nManaShift;
        int nLocal2 = pArg3->nMana + (nArg4 - 1) * pArg3->nLevelMana << pArg3->nManaShift;
        nLocal2 = pArg3->n226 << 8 > nLocal2 ? pArg3->n226 << 8 : nLocal2;
        if (pArg3->nManaShift == 8 || nLocal1 > 256 || nLocal2 > 0x1900)
        {
            sub_000000014084EFC0(pArg1, nArg2, nLocal2 >> 8, 0);
            return;
        }
        if (nArg5 <= 10)
        {
            int nLocal3 = nLocal2 % 256 * 10 / 256;
            nLocal2 = nLocal2 / 256;
            sub_000000014084F1E0(pArg1, nArg2, nLocal2, nLocal3, 0);
            return;
        }
        SKILLDESC_AppendScaledValue(pArg1, nArg2, 0x1506, nLocal2, nArg5, 0);
    }
}
