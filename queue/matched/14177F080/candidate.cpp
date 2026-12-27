// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14177F080;
struct Object_14177F080_1;
struct Object_14177F080
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x57];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x3F];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0xB7];
    unsigned char n268;                 // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                 // 0x278
    char _unk0x279[0xF];
    unsigned char n288;                 // 0x288
};
struct Object_14177F080_1
{
    void* _unk0x00[8];
};

void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* D2DebugString(void*);   // 0x00000001405715E0
void* sub_0000000141063080(void*);   // 0x0000000141063080
void* sub_0000000141063100(void*);   // 0x0000000141063100

extern Object_14177F080_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014177F080
void* sub_000000014177F080(Object_14177F080* pArg1)
{
    Class_1435009C0_0(&pArg1->n08);
    D2DebugString(&pArg1->nC0);
    D2DebugString(&pArg1->n118);
    *(Object_14177F080_1*)(&pArg1->n170) = g_000000014826EF50;
    Class_1435009C0_0(&pArg1->n1B0);
    sub_0000000141063080(&pArg1->n268);
    sub_0000000141063100(&pArg1->n278);
    pArg1->n288 = 0;
    return pArg1;
}
