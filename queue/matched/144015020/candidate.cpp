// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xD7];
    unsigned char n260;                     // 0x260
};

extern char g_00000001489E96B8[];   // 0x00000001489E96B8
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_00000001440150F0(void*);   // 0x00000001440150F0

// 0x0000000144015020
void* Object_144015490(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E96B8;
    __stosb((unsigned char*)(&pArg1->n168), 0, 16);
    __stosb((unsigned char*)(&pArg1->n178), 0, 16);
    VectorConstructorIterator(&pArg1->n188, 72, 3, (void(*)(void*))sub_00000001440150F0);
    pArg1->n260 = 0;
    return pArg1;
}
