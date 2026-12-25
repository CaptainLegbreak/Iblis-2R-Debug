// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E5A090
void sub_0000000140E5A090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg5);
    if (!pLocal1)
        return;
    int nLocal2 = sub_0000000140E47DC0(pArg2, nArg5);
    if (nLocal2 <= 0)
        return;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 0x8000;
    tLocal3.n20 = nLocal2;
    tLocal3.p08 = pArg3;
    tLocal3.p10 = pArg3;
    tLocal3.n3C = nArg5;
    tLocal3.n40 = nArg6;
    tLocal3.n68 = nArg7;
    tLocal3.n5C = nArg4;
    UNIT* pLocal4 = sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal3));
    if (!pLocal4)
        return;
    sub_0000000140AF1D20(pLocal4, UnitGetType(pArg2));
    sub_0000000140AF23A0(pLocal4, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 892));
}
