// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    float f170;                             // 0x170
    float f174;                             // 0x174
    int n178;                               // 0x178
    char _unk0x17C[0x4];
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    int n1B8;                               // 0x1B8
};

extern char g_0000000145FB3928[];   // 0x0000000145FB3928
void* sub_000000014057FE30(void*);   // 0x000000014057FE30
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000141631FD0(void*, void*);   // 0x0000000141631FD0

// 0x0000000141632010
void* sub_0000000141632010(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FB3928;
    __stosb((unsigned char*)(&pArg1->n168), 0, 8);
    pArg1->f170 = 1.0f;
    pArg1->f174 = 2.0f;
    pArg1->n178 = 0;
    pArg1->p180 = nullptr;
    pArg1->p188 = sub_000000014057FE30((void*)6);
    void* pLocal1 = &pArg1->n190;
    sub_0000000141631FD0(pLocal1, nullptr);
    pArg1->n1B8 = 0;
    return pArg1;
}
