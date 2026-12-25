// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_145356D10;
struct Object_145356D10_1;
struct Object_145356D10_2;
struct Object_145356D10_3;
struct Object_145356D10_4;
struct Object_145356D10_5;
struct Object_145356D10_5
{
    char _unk0x00[0x10];
};
struct Object_145356D10_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_145356D10_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145356D10_2
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    Object_145356D10_5 t28;                 // 0x28
};
struct Object_145356D10_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    Object_145356D10_5 t40;                 // 0x40
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
};
struct Object_145356D10
{
    void* _unk0x00[3];
};

extern char g_0000000149405AD0[];   // 0x0000000149405AD0
void* sub_0000000145355CA0(void*, void*);   // 0x0000000145355CA0
void* sub_000000014535A900(void*);   // 0x000000014535A900
void* sub_000000014535ADE0(void*, void*);   // 0x000000014535ADE0
void* sub_000000014535B320(void*);   // 0x000000014535B320
void* sub_0000000145361840(void*, int, void*);   // 0x0000000145361840

// 0x0000000145356D10
void* sub_0000000145356D10(Object_145356D10_1* pArg1, Object_145356D10_2* pArg2)
{
    Object_145356D10 tLocal1;
    Object_145356D10* pLocal2 = &tLocal1;
    sub_0000000145361840(pArg1, pArg2->n00, sub_0000000145355CA0(pLocal2, &((Object_145356D10_3*)sub_000000014535A900(pArg2))->n08));
    pArg1->p00 = g_0000000149405AD0;
    sub_000000014535ADE0(&pArg1->n28, &((Object_145356D10_4*)sub_000000014535A900(pArg2))->n18);
    pArg1->n38 = 1;
    pArg1->n3C = 0;
    pArg1->t40 = pArg2->t28;
    __stosb((unsigned char*)(&pArg1->n50), 0, 16);
    __stosb((unsigned char*)(&pArg1->n60), 0, 20);
    sub_000000014535B320(&pArg1->n78);
    return pArg1;
}
