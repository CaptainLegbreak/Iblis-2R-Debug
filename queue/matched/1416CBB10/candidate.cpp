// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1416CBB10;
struct Object_1416CBB10
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    int n190;                               // 0x190
    char _unk0x194[0x4];
    void* p198;                             // 0x198
};

extern char g_0000000145FC8C08[];   // 0x0000000145FC8C08
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001416CBB10
void* sub_00000001416CBB10(Object_1416CBB10* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC8C08;
    __stosb((unsigned char*)(&pArg1->n168), 0, 8);
    __stosb((unsigned char*)(&pArg1->n170), 0, 8);
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->n190 = 0;
    pArg1->p198 = nullptr;
    return pArg1;
}
