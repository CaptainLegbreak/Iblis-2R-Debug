// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014052EE20_Arg;
struct Object_1410693E0;
struct Object_1410693E0_1;
struct sub_000000014052EE20_Arg
{
    sub_000000014052EE20_Arg(void*);   // 0x000000014052EE20
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_000000014052EE20_Arg(const sub_000000014052EE20_Arg&);
    char _unk0x00[0xC0];
};
struct Object_1410693E0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1410693E0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145DD414B[];   // 0x0000000145DD414B
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_0000000141046FF0(void*, void*, void*, void*);   // 0x0000000141046FF0
void* sub_0000000141047650(void*, void*);   // 0x0000000141047650
void* sub_000000014106DA60(void*, sub_000000014052EE20_Arg);   // 0x000000014106DA60
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001410740E0(void*, void*);   // 0x00000001410740E0
bool sub_0000000141074BF0(void*);   // 0x0000000141074BF0
void* sub_0000000141075260(void*, void*, void*);   // 0x0000000141075260
void* sub_0000000141075320(void*, void*);   // 0x0000000141075320
void* sub_00000001410754A0(void*, void*);   // 0x00000001410754A0
void sub_00000001410759D0(void*);   // 0x00000001410759D0
void* sub_0000000141077240(void*, void*);   // 0x0000000141077240

// 0x00000001410693E0
void* sub_00000001410693E0(Object_1410693E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001410754A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141047650(&nLocal3, sub_00000001410740E0(pArg1, &nLocal2));
    sub_00000001410759D0(pArg1);
    Object_1410693E0_1** pLocal4 = (Object_1410693E0_1**)sub_0000000141075320(pArg1, sub_000000014106DA60(&nLocal1, sub_000000014052EE20_Arg(pArg2)));
    Object_1410693E0_1** pLocal5 = (Object_1410693E0_1**)sub_0000000141075260(pArg1, pLocal4, pArg2);
    Object_1410693E0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1410693E0_1*)sub_0000000141077240(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)208, pLocal6);
        void* pLocal8 = sub_000000014052E260(pArg2);
        Object_1410693E0_1* pLocal9 = *pLocal4;
        sub_0000000141046FF0(pLocal7, pLocal9, g_0000000145DD414B, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141074BF0(pArg1);
    }
    return &pLocal6->nC0;
}
