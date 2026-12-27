// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SeedStrc;
struct UNIT;
struct Object_14057F5D0;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

extern int g_0000000145CA3E08[];   // 0x0000000145CA3E08
extern int g_0000000145CA3E30[];   // 0x0000000145CA3E30
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1AA0(void*, int);   // 0x0000000140AF1AA0
void sub_0000000140AF2220(void*, int);   // 0x0000000140AF2220

// 0x000000014089D040
void sub_000000014089D040(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140491090(UNITS_GetSeed(pArg1), 8);
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = g_0000000145CA3E08[nLocal1];
    int nLocal5 = g_0000000145CA3E30[nLocal1];
    int nLocal6 = nLocal2 + nLocal4;
    int nLocal7 = nLocal3 + nLocal5;
    int nLocal8 = pArg2->an140[0];
    if (nLocal8 < 0)
        return;
    if (pArg2->an140[1] >= 0)
    {
        if (pArg2->an140[2] >= 0)
        {
            switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 3))
            {
            case 0:
                nLocal8 = pArg2->an140[1];
                break;
            case 1:
                nLocal8 = pArg2->an140[2];
            }
        }
        else
        {
            switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 2))
            {
            case 0:
                nLocal8 = pArg2->an140[1];
            }
        }
    }
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 3;
    tLocal9.p08 = pArg1;
    tLocal9.n20 = nLocal8;
    tLocal9.n24 = nLocal6;
    tLocal9.n28 = nLocal7;
    tLocal9.n40 = nArg4;
    tLocal9.n2C = nLocal5;
    tLocal9.n30 = -nLocal4;
    void* pLocal10 = sub_000000014061AB90(&tLocal9, 0);
    if (!pLocal10)
        return;
    int nLocal11 = pArg2->an16C[1];
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal12, (UNIT*)pArg1, nLocal11, nArg3, nArg4);
    int nLocal14 = sub_0000000140491090(UNITS_GetSeed(pArg1), nLocal13);
    GFXUTIL_SetMotionVectorA(pLocal10, 0, 0, nLocal14);
    sub_0000000140AF1AA0(pLocal10, UnitGetGameX(pArg1));
    sub_0000000140AF2220(pLocal10, UnitGetGameY(pArg1));
}
