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
    int n44;                                // 0x44
    char _unk0x48[0x20];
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
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x0000000140624080
void sub_0000000140624080(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9A1));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        int nLocal3 = UnitGetType(pArg1);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9A4);
        sub_000000014039AB00(nLocal4, nLocal3);
        return;
    }
    D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg1);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9AA);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = UnitGetGameY(pArg1);
    if (sub_0000000140AF0A60(pArg1) < 2)
    {
        int nLocal10 = sub_00000001409F5770(pArg1) - nLocal8;
        int nLocal11 = sub_00000001409F57A0(pArg1) - nLocal9;
        sub_0000000140AF1A20(pArg1, -nLocal11);
        sub_0000000140AF21A0(pArg1, nLocal10);
    }
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal12;
        sub_000000014057F5D0(&tLocal12);
        memset(&tLocal12, 0, 152);
        tLocal12.n00 = 11;
        tLocal12.p08 = sub_000000014039A770(pArg1);
        tLocal12.n24 = nLocal8;
        tLocal12.n28 = nLocal9;
        tLocal12.n3C = sub_0000000140AF0260(pArg1);
        tLocal12.n40 = sub_0000000140AF0030(pArg1);
        tLocal12.n68 = GetUnitCastId(pArg1);
        tLocal12.n20 = pLocal2->an40[0];
        tLocal12.n44 = pLocal2->an7C[0];
        tLocal12.n2C = sub_0000000140AF19E0(pArg1);
        tLocal12.n30 = sub_0000000140AF2160(pArg1);
        sub_000000014061AB90(&tLocal12, 0);
        tLocal12.n2C = -sub_0000000140AF19E0(pArg1);
        tLocal12.n30 = -sub_0000000140AF2160(pArg1);
        sub_000000014061AB90(&tLocal12, 0);
        sub_0000000140AF0910(pArg1);
    }
    sub_000000014061C6E0(pArg1, fArg2);
}
