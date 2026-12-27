// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x58];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

extern int g_0000000145C800C0[];   // 0x0000000145C800C0
extern int g_0000000145C80110[];   // 0x0000000145C80110
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071C990
int sub_000000014071C990(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(ver, nMissile);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 31;
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = nMissile;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n40 = nArg3;
    tLocal3.n44 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    tLocal3.n38 = pLocal2->an5C[0] << 6;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[1], nArg2, nArg3);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    for (int nLocal5 = 0; nLocal5 < 16; nLocal5 += 2)
    {
        tLocal3.n2C = g_0000000145C800C0[nLocal5];
        tLocal3.n30 = g_0000000145C80110[nLocal5];
        sub_000000014061AB90(&tLocal3, 0);
    }
    tLocal3.n38 = pLocal2->an5C[1] << 6;
    if (nLocal4 > 1)
    {
        for (int nLocal6 = 1; nLocal6 < 16; nLocal6 += nLocal4)
        {
            tLocal3.n2C = g_0000000145C800C0[nLocal6];
            tLocal3.n30 = g_0000000145C80110[nLocal6];
            sub_000000014061AB90(&tLocal3, 0);
        }
    }
    return 1;
}
