// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1437D7790;
struct Object_1437D7790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0xF00B];
    unsigned char nF020;                    // 0xF020
    char _unk0xF021[0x1FFF];
    int n11020;                             // 0x11020
};

extern char g_000000014B0870A0[];   // 0x000000014B0870A0
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void sub_00000001437E2D60(void*, void*, int, void*);   // 0x00000001437E2D60
// iblis: differs the types here are placeholders, and the code is the same
int OsTlsAlloc();   // 0x000000014536A130

// 0x00000001437D7790
void* sub_00000001437D7790(Object_1437D7790* pArg1)
{
    Second_1403AACE0(&pArg1->n00);
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    __stosb((unsigned char*)(&pArg1->n14), 0, 61452);
    __stosb((unsigned char*)(&pArg1->nF020), 0, 8192);
    sub_00000001437E2D60((void*)"Internal", (void*)"No Minidumps", 0, g_000000014B0870A0);
    pArg1->n11020 = OsTlsAlloc();
    return pArg1;
}
