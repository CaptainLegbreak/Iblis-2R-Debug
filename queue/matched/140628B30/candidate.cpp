// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140628B30
int sub_0000000140628B30(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x10AE));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    int nLocal4 = sub_0000000140AF0260(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
    if (!pLocal6)
        return 1;
    int nLocal7 = pLocal2->an90[0];
    if (nLocal7 == 0)
    {
        nLocal7 = sub_0000000140AE7590(nLocal1, pLocal3, pLocal6->an190[0], nLocal4, nLocal5);
        nLocal7 = nLocal7 < 5 ? 5 : nLocal7;
    }
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 1;
    tLocal8.p08 = pLocal3;
    tLocal8.n20 = pLocal2->an4E[0];
    tLocal8.n3C = nLocal5;
    tLocal8.n40 = nLocal5;
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n24 = UnitGetGameX(pArg1);
    tLocal8.n28 = UnitGetGameY(pArg1);
    if (nLocal7 > 0)
    {
        tLocal8.n00 |= 0x8000;
        tLocal8.n5C = nLocal7;
    }
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (pLocal9)
    {
        bool bLocal10 = PATH_GetDirection(sub_00000001409F41F0(pArg1));
        D2DynamicPathStrc* pLocal11 = sub_00000001409F41F0(pLocal9);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal11, bLocal10);
    }
    return 1;
}
