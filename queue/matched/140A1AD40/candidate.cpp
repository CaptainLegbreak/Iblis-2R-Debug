// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140A1AD40;
struct Object_140A1AD40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x107];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x107];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140A19B40(void*);   // 0x0000000140A19B40
void* sub_0000000140A19DA0(void*);   // 0x0000000140A19DA0
void* Array_14027E660(void*);   // 0x0000000140A19EB0
void* sub_0000000140A19F40(void*);   // 0x0000000140A19F40
void* sub_0000000140A1A390(void*);   // 0x0000000140A1A390

// 0x0000000140A1AD40
void* sub_0000000140A1AD40(Object_140A1AD40* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 1;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->p20 = nullptr;
    __stosb((unsigned char*)(&pArg1->n28), 0, 264);
    VectorConstructorIterator(&pArg1->n28, 88, 3, (void(*)(void*))sub_0000000140A1A390);
    __stosb((unsigned char*)(&pArg1->n130), 0, 264);
    VectorConstructorIterator(&pArg1->n130, 88, 3, (void(*)(void*))sub_0000000140A1A390);
    sub_0000000140A19DA0(&pArg1->n238);
    Array_14027E660(&pArg1->n250);
    sub_0000000140A19F40(&pArg1->n268);
    sub_0000000140A19B40(&pArg1->n280);
    return pArg1;
}
