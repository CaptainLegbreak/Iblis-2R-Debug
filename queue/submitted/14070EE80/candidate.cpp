// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_14070EE80;
struct UNIT;
struct Object_14070EE80
{
    char _unk0x00[0x38];
    short n38;                              // 0x38
};
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840

// 0x000000014070EE80
void sub_000000014070EE80(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070EE80* pLocal2 = (Object_14070EE80*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->n38 < 0 || pLocal2->n38 >= DataTablesGetNumSkills(nLocal1))
        return;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, pLocal2->n38);
    if (!pLocal3)
        return;
    if (pLocal3->an140[0] < 0 || pLocal3->an140[0] >= DataTablesGetNumMissileStats(nLocal1))
        return;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n20 = pLocal3->an140[0];
    tLocal4.n3C = pLocal2->n38;
    tLocal4.n40 = 1;
    tLocal4.n68 = -1;
    sub_000000014061AB90(&tLocal4, 0);
    sub_00000001409F4060(pArg1, 1);
    sub_00000001409F4840(pArg1, 1);
}
