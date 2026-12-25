// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1416B0FE0;
struct sub_000000014040D6D0_Value;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x2F];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000145FC5B90[];   // 0x0000000145FC5B90
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001416B0FE0(Object_1416B0FE0*);   // 0x00000001416B0FE0

// 0x00000001416B1060
void* sub_00000001416B1060(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC5B90;
    __stosb((unsigned char*)(&pArg1->n88), 0, 48);
    VectorConstructorIterator(&pArg1->n88, 12, 4, (void(*)(void*))sub_00000001416B0FE0);
    pArg1->nB8 = 0;
    pArg1->nBC = 100;
    __stosb((unsigned char*)(&pArg1->nC0), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nC0));
    pArg1->nD0 = 0;
    return pArg1;
}
