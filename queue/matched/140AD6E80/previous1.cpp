// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AD6E80;
struct Object_140AD6E80_1;
struct Object_140AD6E80_2;
struct Object_140AD6E80_3;
struct UNIT;
struct Object_140AD6E80_3
{
    char _unk0x00[0x4];
};
struct Object_140AD6E80_2
{
    int n00;                                // 0x00
    Object_140AD6E80_3 t04;                 // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140AD6E80_1
{
    char _unk0x00[0x10];
    Object_140AD6E80_3 t10;                 // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x1C];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x28];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
};
struct Object_140AD6E80
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140AD6E80
void sub_0000000140AD6E80(Object_140AD6E80_1* pArg1, Object_140AD6E80_2* pArg2)
{
    Object_140AD6E80 tLocal1;
    tLocal1.n00 = sub_00000001409E8C20(pArg1);
    tLocal1.n02 = sub_00000001409E8C70(pArg1);
    pArg2->n00 = *(int*)&tLocal1;
    pArg2->t04 = pArg1->t10;
    pArg2->n08 = sub_0000000140367DA0();
    pArg2->n0C = 0;
    pArg2->n10 = pArg1->nA0;
    pArg2->n14 = pArg1->nA8;
    pArg2->n18 = pArg1->nAC;
    pArg2->n1C = pArg1->nB0;
    pArg2->n20 = pArg1->n50;
    pArg2->n24 = pArg1->n48;
    pArg2->n28 = pArg1->p70 ? UnitGetIdEx(pArg1->p70, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x631) : -1;
}
