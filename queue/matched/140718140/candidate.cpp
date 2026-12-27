// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Object_140718140;
struct Object_140718140
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x40];
};
struct UNIT
{
    char _unk0x00[0x40];
    void* hAnimSequence;                // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_0000000140718050(UNIT*, int);   // 0x0000000140718050
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140718140
void* sub_0000000140718140(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return nullptr;
    int nMissile = pLocal1->an140[0];
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return nullptr;
    int nLocal2 = pLocal1->an140[1];
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(ver))
        nLocal2 = -1;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return nullptr;
    if (nLocal2 >= 0 && sub_0000000140491090(UNITS_GetSeed(pArg1), 2))
        nMissile = nLocal2;
    int nLocal5 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 0x8020;
    tLocal6.n20 = nMissile;
    tLocal6.p08 = pArg1;
    tLocal6.p10 = pArg1;
    tLocal6.n3C = nArg2;
    tLocal6.n40 = nArg3;
    tLocal6.n2C = nLocal4;
    tLocal6.n30 = nLocal3;
    tLocal6.n5C = nLocal5;
    UNIT* pLocal7 = (UNIT*)sub_000000014061AB90(&tLocal6, 0);
    if (pLocal7)
        sub_0000000140718050(pLocal7, nLocal5);
    if (UnitGetControl(sub_0000000140367E00()) != pArg1 && StatsGetState_1409D1C80(pArg1, 12))
    {
        Object_140718140 tLocal8;
        if ((tLocal8.p00 = pArg1)->hAnimSequence)
        {
            sub_00000001409F9160(pArg1, 8);
            UNITS_SetFrameCount(pArg1, 5);
        }
        else
            sub_00000001409F5610(pArg1, UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1) - 2);
    }
    return pLocal7;
}
