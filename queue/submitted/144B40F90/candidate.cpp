// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B40F90)(void*, void*);
typedef void (*Fn_144B40F90_1)(void*, void*, int);
typedef int (*Fn_144B40F90_2)(void*, void*);
struct Object_144B40F90;
struct Object_144B40F90_1;
struct Object_144B40F90_2;
struct Object_144B40F90_3;
struct Object_144B40F90_3
{
    char _unk0x00[0x28];
    Fn_144B40F90_2 p28;                     // 0x28
};
struct Object_144B40F90_2
{
    char _unk0x00[0x38];
    Fn_144B40F90_1 p38;                     // 0x38
};
struct Object_144B40F90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    void* p40;                              // 0x40
    char _unk0x48[0x38];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    short nA8;                              // 0xA8
};
struct Object_144B40F90
{
    char _unk0x00[0x48];
    Fn_144B40F90 p48;                       // 0x48
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B40F90
int sub_0000000144B40F90(Object_144B40F90_1* pArg1, int nArg2)
{
    Object_144B40F90** pLocal1 = (Object_144B40F90**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B40F90 pLocal2 = (*pLocal1)->p48;
    void* pLocal3 = pArg1->p18;
    pLocal2(pLocal1, pLocal3);
    Object_144B40F90_2** pLocal4 = (Object_144B40F90_2**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B40F90_1 pLocal5 = (*pLocal4)->p38;
    void* pLocal6 = pArg1->p18;
    pLocal5(pLocal4, pLocal6, nArg2);
    sub_00000001403965F0(&pArg1->n80);
    pArg1->nA8 = 0;
    pArg1->p40 = nullptr;
    Object_144B40F90_3** pLocal7 = (Object_144B40F90_3**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B40F90_2 pLocal8 = (*pLocal7)->p28;
    void* pLocal9 = pArg1->p18;
    pArg1->n20 = pLocal8(pLocal7, pLocal9);
    return nArg2;
}
