// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436BF380)(int, int);
typedef void (*Fn_1436BF380_1)(void*);
struct Object_1436BF380;
struct Object_1436BF380_1;
struct Object_1436BF380_2;
struct Object_1436BF380_3;
struct Object_1436BF380_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1436BF380_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1436BF380_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_1436BF380
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_1436BF380_1* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};

extern Fn_1436BF380_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436BF380 g_0000000149ADA090;   // 0x0000000149ADA090

// 0x00000001436BF380
void* sub_00000001436BF380(void* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    *pArg2 = 0;
    Object_1436BF380* pLocal1 = (Object_1436BF380*)g_0000000149ADA090(1, 158);
    if (!pLocal1)
        return nullptr;
    pLocal1->p20 = (Object_1436BF380_1*)(&pLocal1->n30);
    Object_1436BF380_1* pLocal2 = pLocal1->p20;
    pLocal2->n00 = 1;
    Object_1436BF380_2* pLocal3 = (Object_1436BF380_2*)(&((Object_1436BF380_3*)strlen((const char*)pArg1))->n01);
    if (pLocal3 > (Object_1436BF380_2*)108)
    {
        gpfn_00000001418A86E8(pLocal1);
        *pArg2 = 1;
        return nullptr;
    }
    pLocal1->n04 = 1;
    pLocal1->n08 = 1;
    pLocal1->n10 = (int)((long long)(&pLocal3->n02) & 0x7FFFFFFF);
    if (nArg3)
        memcpy(&pLocal2->n03, pArg1, (unsigned long long)((char*)pLocal3 - 1));
    else
        memcpy(&pLocal2->n02, pArg1, (unsigned long long)pLocal3);
    return pLocal1;
}
