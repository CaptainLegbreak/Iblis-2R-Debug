// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj140C6BF10;
struct Object_1415B5BF0;
struct Object_143F88340;
struct Object_143F88340
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0xEF];
    int n280;                               // 0x280
    char _unk0x284[0x4];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_00000001489D1B18[];   // 0x00000001489D1B18
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
Obj140C6BF10* sub_0000000143F88460(Obj140C6BF10*);   // 0x0000000143F88460

// 0x0000000143F88340
void* sub_0000000143F88340(Object_143F88340* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D1B18;
    InlineString16(&pArg1->n168);
    __stosb((unsigned char*)(&pArg1->n190), 0, 240);
    VectorConstructorIterator(&pArg1->n190, 12, 20, (void(*)(void*))sub_0000000143F88460);
    pArg1->n280 = 0;
    InlineString16(&pArg1->n288);
    __stosb((unsigned char*)(&pArg1->n2B0), 0, 16);
    sub_000000014041BE00(&pArg1->n2B0);
    return pArg1;
}
