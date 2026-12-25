// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xD7];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x5E7];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x13FF];
    int n1B48;                              // 0x1B48
    char _unk0x1B4C[0x4];
    unsigned char n1B50;                    // 0x1B50
    char _unk0x1B51[0x95F];
    int n24B0;                              // 0x24B0
    unsigned char n24B4;                    // 0x24B4
};

extern char g_0000000145D93548[];   // 0x0000000145D93548
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014040DCE0(void*);   // 0x000000014040DCE0
void* sub_0000000140F8A620(void*);   // 0x0000000140F8A620
void* sub_0000000140F8A740(void*);   // 0x0000000140F8A740
void* sub_0000000140F8A770(void*);   // 0x0000000140F8A770
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000140F8A7D0
void* sub_0000000140F8A7D0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D93548;
    __stosb((unsigned char*)(&pArg1->n88), 0, 216);
    VectorConstructorIterator(&pArg1->n88, 24, 9, (void(*)(void*))sub_000000014040DCE0);
    __stosb((unsigned char*)(&pArg1->n160), 0, 1512);
    VectorConstructorIterator(&pArg1->n160, 72, 21, (void(*)(void*))sub_0000000140F8A740);
    __stosb((unsigned char*)(&pArg1->n748), 0, 5120);
    VectorConstructorIterator(&pArg1->n748, 64, 80, (void(*)(void*))sub_0000000140F8A620);
    pArg1->n1B48 = 0;
    __stosb((unsigned char*)(&pArg1->n1B50), 0, 2400);
    VectorConstructorIterator(&pArg1->n1B50, 120, 20, (void(*)(void*))sub_0000000140F8A770);
    pArg1->n24B0 = 0;
    pArg1->n24B4 = 0;
    return pArg1;
}
