// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443D8730;
struct Object_1443D8730_1;
struct Object_1443D8730
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x4];
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    char _unk0x84[0x4];
    double d88;                             // 0x88
    double d90;                             // 0x90
    double d98;                             // 0x98
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
};
struct Object_1443D8730_1
{
    char _unk0x00[0x19658];
    unsigned char n19658;                   // 0x19658
    char _unk0x19659[0x113];
    int n1976C;                             // 0x1976C
    char _unk0x19770[0x2950];
    int n1C0C0;                             // 0x1C0C0
    char _unk0x1C0C4[0xAF4];
    void* p1CBB8;                           // 0x1CBB8
    void* p1CBC0;                           // 0x1CBC0
    void* p1CBC8;                           // 0x1CBC8
    void* p1CBD0;                           // 0x1CBD0
    void* p1CBD8;                           // 0x1CBD8
    void* p1CBE0;                           // 0x1CBE0
    char _unk0x1CBE8[0x4440];
    double d21028;                          // 0x21028
    double d21030;                          // 0x21030
    double d21038;                          // 0x21038
    char _unk0x21040[0x50];
    int n21090;                             // 0x21090
    char _unk0x21094[0x24];
    int n210B8;                             // 0x210B8
    int n210BC;                             // 0x210BC
    int n210C0;                             // 0x210C0
    int n210C4;                             // 0x210C4
    void* p210C8;                           // 0x210C8
    char _unk0x210D0[0x18];
    void* p210E8;                           // 0x210E8
    void* p210F0;                           // 0x210F0
    char _unk0x210F8[0x10];
    void* p21108;                           // 0x21108
    char _unk0x21110[0x4];
    int n21114;                             // 0x21114
    int n21118;                             // 0x21118
    int n2111C;                             // 0x2111C
    int n21120;                             // 0x21120
    char _unk0x21124[0x2958];
    int n23A7C;                             // 0x23A7C
    char _unk0x23A80[0x70];
    int n23AF0;                             // 0x23AF0
    char _unk0x23AF4[0x2254];
    unsigned int n25D48;                    // 0x25D48
    char _unk0x25D4C[0x4];
    Object_1443D8730 at25D50[1];            // 0x25D50
};

// 0x00000001443D8730
void* sub_00000001443D8730(Object_1443D8730_1* pArg1)
{
    Object_1443D8730* pLocal1 = &pArg1->at25D50[(unsigned long long)pArg1->n25D48];
    pLocal1->n08 = pArg1->n23A7C;
    pLocal1->p10 = pArg1->p1CBB8;
    pLocal1->p18 = pArg1->p1CBC0;
    pLocal1->p20 = pArg1->p1CBC8;
    pLocal1->p28 = pArg1->p1CBD0;
    pLocal1->p30 = pArg1->p1CBD8;
    pLocal1->p38 = pArg1->p1CBE0;
    pLocal1->p48 = pArg1->p210E8;
    pLocal1->p50 = pArg1->p210F0;
    pLocal1->p58 = pArg1->p21108;
    pLocal1->n64 = pArg1->n21114;
    pLocal1->n68 = pArg1->n21118;
    pLocal1->n6C = pArg1->n2111C;
    pLocal1->n70 = pArg1->n21120;
    pLocal1->n74 = pArg1->n210B8;
    pLocal1->n78 = pArg1->n210BC;
    pLocal1->n7C = pArg1->n210C0;
    pLocal1->n80 = pArg1->n210C4;
    pLocal1->d88 = pArg1->d21028;
    pLocal1->d90 = pArg1->d21030;
    pLocal1->d98 = pArg1->d21038;
    pLocal1->nA0 = pArg1->n1976C;
    pLocal1->nA4 = pArg1->n21090;
    pLocal1->pA8 = pArg1->p210C8;
    pLocal1->nB0 = pArg1->n1C0C0;
    pLocal1->nB4 = pArg1->n23AF0;
    return memcpy(&pLocal1->nB8, (const void*)(&pArg1->n19658), 16);
}
