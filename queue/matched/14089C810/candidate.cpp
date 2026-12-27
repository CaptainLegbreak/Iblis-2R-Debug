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
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089C810
int sub_000000014089C810(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[0], nArg2, nArg3);
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[1], nArg2, nArg3);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[2], nArg2, nArg3);
    if (nLocal6 <= 0)
        return 0;
    int nLocal7 = nLocal5 * nLocal4;
    int nLocal8 = nLocal6 * nLocal4;
    int nLocal9;
    int nLocal10;
    if (!sub_0000000140704960(pArg1, &nLocal10, &nLocal9))
        return 0;
    Object_14057F5D0 tLocal11;
    sub_000000014057F5D0(&tLocal11);
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 1;
    tLocal11.p08 = pArg1;
    tLocal11.n24 = nLocal10;
    tLocal11.n28 = nLocal9;
    tLocal11.n3C = nArg2;
    tLocal11.n40 = nArg3;
    if (pLocal2->an140[0] >= 0)
    {
        tLocal11.n20 = pLocal2->an140[0];
        void* pLocal12 = sub_000000014061AB90(&tLocal11, 0);
        if (pLocal12)
        {
            GFXUTIL_SetMotionVectorA(pLocal12, nLocal8, 0, nLocal7);
            sub_00000001405F1270(pLocal12, -nLocal6, 0, -nLocal5, 1);
        }
    }
    if (pLocal2->an140[1] >= 0)
    {
        tLocal11.n20 = pLocal2->an140[1];
        void* pLocal13 = sub_000000014061AB90(&tLocal11, 0);
        if (pLocal13)
        {
            GFXUTIL_SetMotionVectorA(pLocal13, nLocal8, 0, nLocal7);
            sub_00000001405F1270(pLocal13, -nLocal6, 0, -nLocal5, 1);
        }
    }
    return 1;
}
