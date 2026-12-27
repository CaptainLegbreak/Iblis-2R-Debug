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
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
    char _unk0x80[0x3C];
    int nBC;                                // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_00000001409E9AA0(int*, int);   // 0x00000001409E9AA0
void sub_00000001409E9AD0(D2DynamicPathStrc*, int);   // 0x00000001409E9AD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_00000001409F6BB0(void*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(void*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170
int sub_0000000140AF4240(UNIT*);   // 0x0000000140AF4240

// 0x000000014061DD30
void sub_000000014061DD30(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 337));
        if (!pLocal3 || pLocal3->an40[0] < 0)
        {
            sub_0000000140619750(pArg1);
            return;
        }
        int nLocal4 = UnitGetGameX(pArg1);
        int nLocal5 = UnitGetGameY(pArg1);
        Object_14057F5D0 tLocal6;
        sub_000000014057F5D0(&tLocal6);
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 33;
        tLocal6.p08 = pLocal1;
        tLocal6.n24 = nLocal4;
        tLocal6.n28 = nLocal5;
        tLocal6.n3C = sub_0000000140AF0260(pArg1);
        tLocal6.n40 = sub_0000000140AF0030(pArg1);
        tLocal6.n68 = GetUnitCastId(pArg1);
        tLocal6.n20 = pLocal3->an40[0];
        Record_1400C5F30* pLocal7 = sub_00000001403A81B0(nLocal2, tLocal6.n20);
        if (!pLocal7)
        {
            sub_0000000140619750(pArg1);
            return;
        }
        int nLocal8 = sub_0000000140AE7410(nLocal2, nullptr, pLocal1, pLocal7->nBC, tLocal6.n20, tLocal6.n40);
        if (nLocal8 != 0)
        {
            tLocal6.n00 |= 0x8000;
            tLocal6.n5C = nLocal8;
        }
        if (pLocal3->an40[1] >= 0)
        {
            if (pLocal3->an40[2] >= 0)
            {
                switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 3))
                {
                case 0:
                    tLocal6.n20 = pLocal3->an40[1];
                    break;
                case 1:
                    tLocal6.n20 = pLocal3->an40[2];
                }
            }
            else
            {
                switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 2))
                {
                case 0:
                    tLocal6.n20 = pLocal3->an40[1];
                }
            }
        }
        int nLocal9 = pLocal3->an7C[0];
        if (nLocal9 == 0 || sub_0000000140491090(UNITS_GetSeed(pArg1), nLocal9))
            tLocal6.n00 |= 0x4000;
        tLocal6.n2C = UnitGetGameX(pArg1);
        tLocal6.n30 = UnitGetGameY(pArg1);
        int nLocal10 = 0;
        if (UnitGetType(pArg1) == 3)
        {
            nLocal10 = sub_0000000140AF4240(pArg1);
            sub_0000000140AF4170(pArg1, nLocal10 + 1);
        }
        UNIT* pLocal11 = (UNIT*)sub_000000014061AB90(&tLocal6, nLocal10);
        if (pLocal11)
        {
            sub_0000000140AF1DA0(pLocal11, sub_0000000140AF1D60(pArg1));
            int nLocal12 = sub_00000001409F6BB0(pArg1);
            int nLocal13 = sub_00000001409F6D10(pArg1);
            D2DynamicPathStrc* pLocal14 = sub_00000001409F41F0(pLocal11);
            sub_00000001409E9AA0((int*)pLocal14, nLocal12);
            sub_00000001409E9AD0((D2DynamicPathStrc*)pLocal14, nLocal13);
        }
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
