// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0xF];
    void* p200;                             // 0x200
    void* p208;                             // 0x208
    void* p210;                             // 0x210
    void* p218;                             // 0x218
};

extern char g_0000000145CA3280[];   // 0x0000000145CA3280
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x00000001408976F0
void* sub_00000001408976F0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA3280;
    InlineString16(&pArg1->n168);
    __stosb((unsigned char*)(&pArg1->n190), 0, 40);
    pArg1->n1B8 = 0;
    pArg1->n1BC = 0;
    __stosb((unsigned char*)(&pArg1->n1C0), 0, 40);
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    sub_000000014041C410(&pArg1->n1F0);
    pArg1->p200 = nullptr;
    pArg1->p208 = nullptr;
    pArg1->p210 = nullptr;
    pArg1->p218 = nullptr;
    return pArg1;
}
