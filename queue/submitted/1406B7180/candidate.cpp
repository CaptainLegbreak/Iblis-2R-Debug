// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3F];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27F];
    int n430;                               // 0x430
    int n434;                               // 0x434
    int n438;                               // 0x438
    char _unk0x43C[0x4];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    void* p450;                             // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};

extern char g_0000000145C72D28[];   // 0x0000000145C72D28
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406B7090(void*);   // 0x00000001406B7090
void* sub_00000001406B70E0(void*);   // 0x00000001406B70E0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001406B7180
void* sub_00000001406B7180(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C72D28;
    __stosb((unsigned char*)(&pArg1->n168), 0, 64);
    pArg1->n1A8 = 0;
    VectorConstructorIterator(&pArg1->n1B0, 40, 16, (void(*)(void*))(void*)InlineString16);
    pArg1->n430 = 0;
    pArg1->n434 = 0;
    pArg1->n438 = 0;
    pArg1->p440 = nullptr;
    pArg1->p448 = nullptr;
    pArg1->p450 = nullptr;
    sub_00000001406B70E0(&pArg1->n458);
    sub_00000001406B7090(&pArg1->n478);
    return pArg1;
}
