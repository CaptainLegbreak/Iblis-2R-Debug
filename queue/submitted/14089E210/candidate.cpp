// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xB8];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF10C0(void*, unsigned int);   // 0x0000000140AF10C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0

// 0x000000014089E210
int sub_000000014089E210(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = pLocal2->an140[0];
    if (nLocal5 < 0)
        return 0;
    int nLocal6 = pLocal2->an140[1];
    if (nLocal6 < 0)
        return 0;
    int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 1;
    tLocal8.p08 = pArg1;
    tLocal8.n24 = nLocal4;
    tLocal8.n28 = nLocal3;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nLocal5;
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (pLocal9)
    {
        sub_0000000140AF10C0(pLocal9, pLocal2->an140[1]);
        sub_0000000140AF12B0(pLocal9, nLocal7);
    }
    return 1;
}
