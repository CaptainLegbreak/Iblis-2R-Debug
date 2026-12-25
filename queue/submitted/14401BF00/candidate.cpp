// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    int n180;                               // 0x180
    char _unk0x184[0x4];
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
    void* p1C8;                             // 0x1C8
    void* p1D0;                             // 0x1D0
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    void* p1E8;                             // 0x1E8
};

extern char g_00000001489EA988[];   // 0x00000001489EA988
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x000000014401BF00
void* sub_000000014401BF00(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489EA988;
    __stosb((unsigned char*)(&pArg1->n168), 0, 24);
    pArg1->n180 = 0;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    pArg1->p1B0 = nullptr;
    pArg1->p1B8 = nullptr;
    pArg1->p1C0 = nullptr;
    pArg1->p1C8 = nullptr;
    pArg1->p1D0 = nullptr;
    pArg1->p1D8 = nullptr;
    pArg1->p1E0 = nullptr;
    pArg1->p1E8 = nullptr;
    return pArg1;
}
