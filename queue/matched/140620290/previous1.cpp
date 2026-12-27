// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170
int sub_0000000140AF4240(UNIT*);   // 0x0000000140AF4240

// 0x0000000140620290
void sub_0000000140620290(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x474));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (!sub_000000014039A770(pArg1))
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal3;
        sub_000000014057F5D0(&tLocal3);
        memset(&tLocal3, 0, 152);
        tLocal3.n00 = 33;
        if (sub_0000000140491090(UNITS_GetSeed(pArg1), 4))
            tLocal3.n00 |= 0x4000;
        tLocal3.p08 = sub_000000014039A770(pArg1);
        tLocal3.n24 = UnitGetGameX(pArg1);
        tLocal3.n28 = UnitGetGameY(pArg1);
        tLocal3.n2C = UnitGetGameX(pArg1);
        tLocal3.n30 = UnitGetGameY(pArg1);
        tLocal3.n3C = sub_0000000140AF0260(pArg1);
        tLocal3.n40 = sub_0000000140AF0030(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        int nLocal4 = 0;
        if (UnitGetType(pArg1) == 3)
        {
            nLocal4 = sub_0000000140AF4240(pArg1);
            sub_0000000140AF4170(pArg1, nLocal4 + 1);
        }
        sub_000000014061AB90(&tLocal3, nLocal4);
        sub_0000000140AF0910(pArg1);
    }
    sub_000000014061C6E0(pArg1, fArg2);
}
