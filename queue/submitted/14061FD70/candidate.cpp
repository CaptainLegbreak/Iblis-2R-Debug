// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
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
    char _unk0x2C[0xC];
    int n38;                                // 0x38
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
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF18E0(void*);   // 0x0000000140AF18E0
void sub_0000000140AF1920(void*, int);   // 0x0000000140AF1920

// 0x000000014061FD70
void sub_000000014061FD70(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x404));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal4 = sub_0000000140AF18E0(pArg1);
    if (nLocal4 <= -pLocal2->an7C[1])
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (nLocal4 <= 0)
        sub_0000000140AF1920(pArg1, nLocal4 - 1);
    if (!sub_00000001409E86B0(sub_00000001409F41F0(pArg1)))
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal5 = (UNIT*)sub_00000001409E9240((D2DynamicPathStrc*)sub_00000001409F41F0(pArg1));
    if (!pLocal5)
        pLocal5 = UnitGetEnemy(pLocal3);
    int nLocal6 = pLocal2->an7C[2];
    if (nLocal6 <= 0)
        nLocal6 = 5;
    int nLocal7;
    if (pLocal5 && !(MISSILE_GetFramesLeft(pArg1) % nLocal6) && nLocal4 > 0 && (nLocal7 = sub_00000001409A26A0(pArg1, pLocal5)) < pLocal2->an7C[3])
    {
        int nLocal8 = UnitGetGameX(pArg1);
        int nLocal9 = UnitGetGameY(pArg1);
        int nLocal10 = UnitGetGameX(pLocal5);
        int nLocal11 = UnitGetGameY(pLocal5);
        int nLocal12 = pLocal2->an7C[4] < 1 ? 1 : pLocal2->an7C[4];
        int nLocal13 = 0;
        int nLocal14 = 0;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal12;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal12;
        if (nLocal11 > nLocal9)
            nLocal14 = nLocal12;
        else if (nLocal11 < nLocal9)
            nLocal14 = -nLocal12;
        int nLocal15 = UnitGetGameY(pArg1) + nLocal14;
        int nLocal16 = UnitGetGameX(pArg1) + nLocal13;
        D2DynamicPathStrc* pLocal17 = sub_00000001409F41F0(pArg1);
        sub_00000001409E8EF0(pLocal17, nLocal16, nLocal15);
        PATH_CalculatePath(sub_00000001409F41F0(pArg1), pArg1, 0, 1);
    }
    if (pLocal2->an40[0] > 0)
    {
        int nLocal18 = pLocal2->an7C[0] > 1 ? pLocal2->an7C[0] : 1;
        if (!(MISSILE_GetFramesLeft(pArg1) % nLocal18) && pLocal3 && nLocal4 > 0)
        {
            Object_14057F5D0 tLocal19;
            sub_000000014057F5D0(&tLocal19);
            memset(&tLocal19, 0, 152);
            tLocal19.n00 = 5;
            tLocal19.n24 = UnitGetGameX(pArg1);
            tLocal19.n28 = UnitGetGameY(pArg1);
            tLocal19.n5C = sub_0000000140AF0490(pArg1) - 1;
            tLocal19.n38 = 0;
            tLocal19.n20 = pLocal2->an40[0];
            tLocal19.p08 = pLocal3;
            tLocal19.n3C = sub_0000000140AF0260(pArg1);
            tLocal19.n40 = sub_0000000140AF0030(pArg1);
            tLocal19.n68 = GetUnitCastId(pArg1);
            void* pLocal20 = sub_000000014061AB90(&tLocal19, 0);
            if (pLocal20)
                sub_0000000140AF1920(pLocal20, 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
