// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143442480;
struct Object_143442480_1;
struct Object_143442480_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    int n78;                                // 0x78
};
struct Object_143442480
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    Object_143442480_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0xDC];
    int n124;                               // 0x124
    char _unk0x128[0x8];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x1F];
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    char _unk0x1A0[0x10];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x27];
    int n200;                               // 0x200
    char _unk0x204[0x4];
    void* p208;                             // 0x208
};

extern char g_00000001481E3B78[];   // 0x00000001481E3B78
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_000000014342B3E0(void*);   // 0x000000014342B3E0
void* sub_0000000143438D80(void*, void*);   // 0x0000000143438D80
char sub_0000000143442450(int);   // 0x0000000143442450
char sub_00000001434519A0(int);   // 0x00000001434519A0
void* sub_0000000143495DC0(void*, void*);   // 0x0000000143495DC0

// 0x0000000143442480
void* sub_0000000143442480(Object_143442480* pArg1, Object_143442480_1* pArg2, int* pArg3)
{
    pArg1->p00 = g_00000001481E3B78;
    sub_0000000140C5D660(&pArg1->n130);
    void* pLocal1 = &pArg1->n178;
    sub_0000000143438D80(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n1B0;
    sub_0000000143495DC0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n1D8;
    sub_0000000143495DC0(pLocal3, pArg3);
    sub_000000014342B3E0(pArg3);
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg2;
    pArg1->p20 = nullptr;
    pArg1->n40 = -1;
    pArg1->n44 = -1;
    pArg1->p30 = (void*)1;
    pArg1->p38 = nullptr;
    pArg1->n28 = 0;
    pArg1->n29 = 0;
    pArg1->n124 = pArg1->p10->n18 | 0x80000000;
    pArg1->n2A = 1;
    pArg1->n198 = -1;
    pArg1->n19C = -1;
    pArg1->p208 = nullptr;
    pArg1->n200 = -1;
    if (sub_00000001434519A0(*pArg3) && sub_0000000143442450(pArg2->n78))
        *pArg3 = pArg2->n78;
    return pArg1;
}
