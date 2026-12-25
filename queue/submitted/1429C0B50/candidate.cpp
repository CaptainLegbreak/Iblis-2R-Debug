// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C0B50;
struct Object_1429C0B50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x27];
    unsigned char n64;                      // 0x64
};

float sub_000000014087AE00(void*);   // 0x000000014087AE00
void* sub_000000014298B320(void*);   // 0x000000014298B320

// 0x00000001429C0B50
void* sub_00000001429C0B50(Object_1429C0B50* pArg1)
{
    sub_000000014087AE00(&pArg1->n10);
    sub_000000014087AE00(&pArg1->n18);
    sub_000000014087AE00(&pArg1->n20);
    sub_000000014087AE00(&pArg1->n28);
    sub_000000014087AE00(&pArg1->n30);
    sub_000000014298B320(&pArg1->n3C);
    sub_000000014087AE00(&pArg1->n64);
    memset(pArg1, 0, 112);
    return pArg1;
}
