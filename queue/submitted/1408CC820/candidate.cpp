// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    float fE4;                              // 0xE4
    float fE8;                              // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    unsigned char nF8;                      // 0xF8
    unsigned char nF9;                      // 0xF9
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x1];
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
    int n108;                               // 0x108
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x1F];
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    float f184;                             // 0x184
    float f188;                             // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
    unsigned char n19A;                     // 0x19A
    char _unk0x19B[0x1];
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x3];
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    unsigned char n1AC;                     // 0x1AC
    char _unk0x1AD[0x1F];
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
    int n1EC;                               // 0x1EC
    int n1F0;                               // 0x1F0
    unsigned char n1F4;                     // 0x1F4
    unsigned char n1F5;                     // 0x1F5
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x7];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
};

extern char g_0000000145CB3710[];   // 0x0000000145CB3710
void* InlineString16(void*);   // 0x0000000140339830
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001408CC820
void* Control_14064A530(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB3710;
    InlineString16(&pArg1->n88);
    pArg1->nB0 = 14;
    pArg1->nB4 = 0;
    pArg1->nB8 = 12;
    pArg1->nBC = 255;
    pArg1->nC0 = 255;
    pArg1->nC4 = 255;
    pArg1->nC8 = 255;
    pArg1->nCC = 255;
    pArg1->nD0 = 255;
    pArg1->nD4 = 255;
    pArg1->nD8 = 255;
    pArg1->nDC = 0;
    pArg1->nE0 = 0;
    pArg1->fE4 = 1.0f;
    pArg1->fE8 = 1.0f;
    pArg1->nEC = 0;
    pArg1->nF0 = 0;
    pArg1->nF4 = -1;
    pArg1->nF8 = 0;
    pArg1->nF9 = 1;
    pArg1->nFA = 0;
    pArg1->nFC = 0;
    pArg1->n100 = 0;
    __stosb((unsigned char*)(&pArg1->n10C), 0, 32);
    pArg1->n104 = 0;
    pArg1->n108 = 0;
    pArg1->n12C = 0;
    pArg1->n130 = 0;
    pArg1->n134 = 0;
    pArg1->n138 = 200;
    pArg1->n13C = 0;
    pArg1->n140 = 0;
    pArg1->n144 = 0;
    pArg1->n148 = 255;
    pArg1->n14C = 0;
    pArg1->n150 = 0;
    pArg1->n154 = 0;
    pArg1->n158 = 12;
    pArg1->n15C = 255;
    pArg1->n160 = 255;
    pArg1->n164 = 255;
    pArg1->n168 = 255;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->f184 = 1.0f;
    pArg1->f188 = 1.0f;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    pArg1->n194 = -1;
    pArg1->n198 = 0;
    pArg1->n199 = 1;
    pArg1->n19A = 0;
    pArg1->n19C = 0;
    pArg1->n1A0 = 0;
    __stosb((unsigned char*)(&pArg1->n1AC), 0, 32);
    pArg1->n1A4 = 0;
    pArg1->n1A8 = 0;
    pArg1->n1CC = 0;
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    pArg1->n1D8 = 200;
    pArg1->n1DC = 0;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    pArg1->n1E8 = 255;
    pArg1->n1EC = 0;
    pArg1->n1F0 = 0;
    pArg1->n1F4 = 0;
    pArg1->n1F5 = 0;
    pArg1->n1F6 = 0;
    pArg1->n1F7 = 0;
    pArg1->n1F8 = 0;
    InlineString16(&pArg1->n200);
    pArg1->n228 = 0;
    pArg1->n22C = 0;
    return pArg1;
}
