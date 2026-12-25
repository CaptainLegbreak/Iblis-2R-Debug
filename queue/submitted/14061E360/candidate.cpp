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
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
    char _unk0x80[0xDD];
    unsigned char n15D;                     // 0x15D
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061E360
void sub_000000014061E360(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 484);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal3->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140AF0A60(pArg1) >= pLocal3->n15D && sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        Object_14057F5D0 tLocal4;
        sub_000000014057F5D0(&tLocal4);
        memset(&tLocal4, 0, 152);
        tLocal4.n00 = 1;
        tLocal4.p08 = sub_000000014039A770(pArg1);
        tLocal4.n24 = UnitGetGameX(pArg1);
        tLocal4.n28 = UnitGetGameY(pArg1);
        tLocal4.n3C = sub_0000000140AF0260(pArg1);
        tLocal4.n40 = sub_0000000140AF0030(pArg1);
        tLocal4.n68 = GetUnitCastId(pArg1);
        tLocal4.n20 = pLocal3->an40[0];
        tLocal4.n44 = pLocal3->an7C[0] < 1 ? 1 : pLocal3->an7C[0];
        tLocal4.n70 = 5;
        tLocal4.n74 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 512);
        sub_000000014061AB90(&tLocal4, 0);
        sub_0000000140AF0910(pArg1);
    }
    sub_000000014061C6E0(pArg1, fArg2);
}
