// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CAF80;
struct Object_1436CAF80_1;
struct Object_1436CAF80_2;
#pragma pack(push, 1)
struct Object_1436CAF80_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x3];
    short n29;                              // 0x29
    int n2B;                                // 0x2B
    char _unk0x2F[0xA];
    short n39;                              // 0x39
    short n3B;                              // 0x3B
    int n3D;                                // 0x3D
    short n41;                              // 0x41
};
#pragma pack(pop)
struct Object_1436CAF80_1
{
    char _unk0x00[0xF0];
    long long nF0;                          // 0xF0
    char _unk0xF8[0x8];
    long long n100;                         // 0x100
    char _unk0x108[0x50];
    long long n158;                         // 0x158
    char _unk0x160[0x58];
    Object_1436CAF80* p1B8;                 // 0x1B8
    char _unk0x1C0[0xB50];
    Object_1436CAF80_2* pD10;               // 0xD10
};
struct Object_1436CAF80
{
    char _unk0x00[0x12];
    short n12;                              // 0x12
};

int sub_00000001436A5D40(void*);   // 0x00000001436A5D40
void sub_00000001436CA3C0(void*, void*, unsigned char, void*);   // 0x00000001436CA3C0
int sub_00000001436CA4D0(void*, void*, void*);   // 0x00000001436CA4D0

// 0x00000001436CAF80
int sub_00000001436CAF80(Object_1436CAF80_1* pArg1)
{
    Object_1436CAF80* pLocal1 = pArg1->p1B8;
    long long nLocal2 = pArg1->n158;
    long long nLocal3 = pArg1->nF0 - pArg1->n100;
    int nLocal4 = sub_00000001436A5D40(pArg1);
    if (nLocal4 != 0)
        return nLocal4;
    Object_1436CAF80_2* pLocal5 = pArg1->pD10;
    if (nLocal3 >= 0x7FFF)
        nLocal3 = 0x7FFF;
    memset(pLocal5, 0, 68);
    pLocal5->n24 = 14;
    pLocal5->n25 = 255;
    pLocal5->n29 = pLocal1->n12;
    pLocal5->n2B = (int)nLocal2;
    pLocal5->n3D = (int)(nLocal2 >> 32);
    pLocal5->n39 = (short)nLocal3;
    pLocal5->n3B = 64;
    pLocal5->n41 = (short)(nLocal3 + 1);
    sub_00000001436CA3C0(pArg1, &pLocal5->n00, 47, (void*)(nLocal3 + 32));
    return sub_00000001436CA4D0(pArg1, (void*)68, (void*)nLocal3);
}
