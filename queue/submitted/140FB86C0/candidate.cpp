// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FB86C0;
struct Object_140FB8920;
struct Object_140FB86C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    int n2A8;                               // 0x2A8
    int n2AC;                               // 0x2AC
    int n2B0;                               // 0x2B0
    int n2B4;                               // 0x2B4
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x72F];
    unsigned char n9E8;                     // 0x9E8
    char _unk0x9E9[0x72F];
    unsigned char n1118;                    // 0x1118
    char _unk0x1119[0x72F];
    unsigned char n1848;                    // 0x1848
    char _unk0x1849[0x72F];
    unsigned char n1F78;                    // 0x1F78
    char _unk0x1F79[0x72F];
    void* p26A8;                            // 0x26A8
    int n26B0;                              // 0x26B0
};

extern char g_0000000145D9E000[];   // 0x0000000145D9E000
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0
void* sub_0000000140FB8920(Object_140FB8920*);   // 0x0000000140FB8920

// 0x0000000140FB86C0
void* sub_0000000140FB86C0(Object_140FB86C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D9E000;
    pArg1->n2A0 = 0;
    pArg1->n2A4 = 0;
    pArg1->n2A8 = 0;
    pArg1->n2AC = 0;
    pArg1->n2B0 = 0;
    pArg1->n2B4 = 0;
    __stosb((unsigned char*)(&pArg1->n2B8), 0, 1840);
    VectorConstructorIterator(&pArg1->n2B8, 184, 10, (void(*)(void*))sub_0000000140FB8920);
    __stosb((unsigned char*)(&pArg1->n9E8), 0, 1840);
    VectorConstructorIterator(&pArg1->n9E8, 184, 10, (void(*)(void*))sub_0000000140FB8920);
    __stosb((unsigned char*)(&pArg1->n1118), 0, 1840);
    VectorConstructorIterator(&pArg1->n1118, 184, 10, (void(*)(void*))sub_0000000140FB8920);
    __stosb((unsigned char*)(&pArg1->n1848), 0, 1840);
    VectorConstructorIterator(&pArg1->n1848, 184, 10, (void(*)(void*))sub_0000000140FB8920);
    __stosb((unsigned char*)(&pArg1->n1F78), 0, 1840);
    VectorConstructorIterator(&pArg1->n1F78, 184, 10, (void(*)(void*))sub_0000000140FB8920);
    pArg1->p26A8 = nullptr;
    pArg1->n26B0 = 0;
    return pArg1;
}
