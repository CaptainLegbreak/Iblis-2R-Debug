// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001403FBAB0_Arg;
struct Object_141463AB0;
struct Object_141463AB0_1;
struct Object_141463AB0_2;
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_141463AB0_2
{
    char _unk0x00[0x120];
};
struct Object_141463AB0_1
{
    char _unk0x00[0x4];
};
struct Object_141463AB0
{
    char _unk0x00[0x310];
    int n310;                               // 0x310
    int n314;                               // 0x314
    char _unk0x318[0x4];
    unsigned char n31C;                     // 0x31C
    unsigned char n31D;                     // 0x31D
    char _unk0x31E[0x2];
    Object_141463AB0_1 t320;                // 0x320
};

float sub_000000014036A8A0(sub_00000001403FBAB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0
void sub_00000001414634F0(void*, void*);   // 0x00000001414634F0
void* sub_0000000141465E90(void*, void*, void*);   // 0x0000000141465E90
double sub_0000000141466790(int);   // 0x0000000141466790

// 0x0000000141463AB0
void sub_0000000141463AB0(Object_141463AB0* pArg1)
{
    ++pArg1->n314;
    pArg1->n31C = 1;
    pArg1->n31D = 0;
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    int nLocal4;
    sub_0000000140A5F7A0(&nLocal4, sub_00000001408A7A40(pLocal2, &pLocal3));
    int nLocal5 = (int)sub_0000000141466790(pArg1->n310) * 20 - 50;
    int nLocal6 = 1;
    int nLocal7;
    int nLocal8;
    pArg1->t320 = *(Object_141463AB0_1*)sub_0000000141465E90(&nLocal7, &nLocal4, sub_0000000140A5EF10(&nLocal8, (int*)sub_00000001404AA3B0(&nLocal6, &nLocal5), nullptr));
    Object_141463AB0_2 tLocal9;
    sub_00000001414634F0(pArg1, &tLocal9);
    sub_000000014036A8A0(sub_00000001403FBAB0_Arg(&tLocal9));
    sub_0000000140386330(&tLocal9);
}
