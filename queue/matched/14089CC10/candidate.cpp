// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_14057F5D0;
struct UNIT;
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
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
// iblis: differs its result is read at the size this caller uses
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20

// 0x000000014089CC10
int sub_000000014089CC10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 1;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = nLocal4;
    tLocal5.n28 = nLocal3;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    if (pLocal2->an140[1] >= 0 && pLocal2->an140[1] < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n20 = pLocal2->an140[1];
        sub_000000014061AB90(&tLocal5, 0);
    }
    if (pLocal2->an140[0] >= 0 && pLocal2->an140[0] < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n20 = pLocal2->an140[0];
        void* pLocal6 = sub_000000014061AB90(&tLocal5, 0);
        if (pLocal6)
            sub_0000000140AF1C20(pLocal6, UnitGetDwGameVersion(pArg1));
    }
    return 1;
}
