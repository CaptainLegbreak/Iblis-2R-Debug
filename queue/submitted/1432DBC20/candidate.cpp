// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432DBC20;
struct Object_1432DBC20_1;
struct Object_1432DBC20_2;
struct Object_1432DBC20_3;
struct Object_1432DBC20_4;
struct Bits32_17_1 { unsigned int : 17; unsigned int b : 1; };
struct Bits32_18_1 { unsigned int : 18; unsigned int b : 1; };
struct Object_1432DBC20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1432DBC20_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0xA1];
    int nA4;                            // 0xA4
    char _unk0xA8[0x29];
    unsigned char nD1;                  // 0xD1
    unsigned char aD2[48];
    unsigned char a102[6];
    int n108;                           // 0x108
    char _unk0x10C[0x4];
    void* p110;                         // 0x110
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    int n134;                           // 0x134
    int n138;                           // 0x138
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    int n144;                           // 0x144
    int n148;                           // 0x148
    int n14C;                           // 0x14C
    int n150;                           // 0x150
    int n154;                           // 0x154
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    int n164;                           // 0x164
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int n174;                           // 0x174
    int n178;                           // 0x178
    int n17C;                           // 0x17C
    int n180;                           // 0x180
    char _unk0x184[0x8];
    int n18C;                           // 0x18C
    int n190;                           // 0x190
    float f194;                         // 0x194
    float f198;                         // 0x198
    float f19C;                         // 0x19C
    float f1A0;                         // 0x1A0
    float f1A4;                         // 0x1A4
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
    unsigned char n1AB;                 // 0x1AB
    unsigned char n1AC;                 // 0x1AC
    unsigned char n1AD;                 // 0x1AD
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    int n1B0;                           // 0x1B0
    int n1B4;                           // 0x1B4
};
struct Object_1432DBC20_2
{
    char _unk0x00[0xA];
};
struct Object_1432DBC20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1432DBC20_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

bool sub_00000001432E80A0(int);   // 0x00000001432E80A0
int sub_00000001432E80E0(int);   // 0x00000001432E80E0
int sub_00000001432E80F0(int, int);   // 0x00000001432E80F0

// 0x00000001432DBC20
void sub_00000001432DBC20(Object_1432DBC20_4* pArg1, Object_1432DBC20_3* pArg2, Object_1432DBC20* pArg3)
{
    Object_1432DBC20_1* pLocal1 = (Object_1432DBC20_1*)(&pArg3->n10);
    pLocal1->n00 = 0;
    pLocal1->n01 = 1;
    *(Object_1432DBC20_2*)(&pLocal1->n02) = *(Object_1432DBC20_2*)(&pArg2->n20);
    pLocal1->nD1 = 4;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 48; ++nLocal2)
    {
        pLocal1->aD2[nLocal2] = 1;
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        pLocal1->a102[nLocal3] = 1;
    }
    pLocal1->n108 = 0x1FFFFF;
    pLocal1->n118 = -1;
    pLocal1->n11C = 0x4000;
    pLocal1->n120 = 0x4000;
    pLocal1->n124 = 0x4000;
    pLocal1->n128 = 0x800;
    pLocal1->n12C = 0x800;
    pLocal1->n130 = 0;
    pLocal1->n134 = 0x10000;
    pLocal1->n138 = pLocal1->n118;
    pLocal1->n13C = pLocal1->n118;
    pLocal1->n148 = 256;
    pLocal1->n14C = 4;
    pLocal1->n150 = 16;
    pLocal1->n154 = 16;
    pLocal1->n140 = 4;
    pLocal1->n144 = 4;
    pLocal1->n158 = 256;
    pLocal1->n15C = 512;
    pLocal1->n160 = 256;
    pLocal1->n164 = 256;
    pLocal1->n168 = 0;
    pLocal1->n16C = 16;
    pLocal1->n170 = 0;
    pLocal1->n174 = 8;
    pLocal1->n178 = 16;
    pLocal1->n17C = 8;
    pLocal1->n180 = 32;
    pLocal1->n18C = 0xFFFF;
    pLocal1->n190 = 0xFFFF;
    pLocal1->f194 = -32768.0f;
    pLocal1->f198 = 32767.0f;
    pLocal1->f19C = -16.0f;
    pLocal1->f1A0 = 15.9899998f;
    pLocal1->f1A4 = 0.5f;
    pLocal1->n1A8 = 5;
    pLocal1->n1A9 = 2;
    pLocal1->n1AA = 2;
    pLocal1->n1AB = sub_00000001432E80E0(sub_00000001432E80F0(pArg1->n28, 8)) ? (unsigned char)2 : (unsigned char)0;
    pLocal1->n1AC = 2;
    pLocal1->n1AD = 1;
    pLocal1->n1AE = sub_00000001432E80E0(sub_00000001432E80F0(pArg1->n28, 4)) ? (unsigned char)2 : (unsigned char)1;
    pLocal1->n1AF = 0;
    pLocal1->p110 = (void*)1048575;
    pLocal1->n1B0 |= 1;
    pLocal1->n1B0 |= 2;
    pLocal1->n1B0 |= 4;
    pLocal1->n1B0 |= 8;
    pLocal1->n1B0 |= 16;
    pLocal1->n1B0 |= 32;
    pLocal1->n1B0 |= 64;
    pLocal1->n1B0 |= 256;
    pLocal1->n1B0 |= 512;
    pLocal1->n1B0 |= 0x400;
    pLocal1->n1B0 |= 0x800;
    pLocal1->n1B0 |= 0x1000;
    pLocal1->n1B0 |= 0x2000;
    pLocal1->n1B0 |= 0x4000;
    pLocal1->n1B0 |= 0x8000;
    pLocal1->n1B0 |= 0x10000;
    ((Bits32_17_1*)&pLocal1->n1B0)->b = !sub_00000001432E80A0(sub_00000001432E80F0(pArg1->n28, 1));
    ((Bits32_18_1*)&pLocal1->n1B0)->b = !sub_00000001432E80A0(sub_00000001432E80F0(pArg1->n28, 2));
    pLocal1->n1B0 |= 0x80000;
    pLocal1->n1B0 |= 0x100000;
    pLocal1->n1B0 |= 0x200000;
    pLocal1->n1B0 |= 0x400000;
    pLocal1->n1B0 |= 0x800000;
    pLocal1->n1B0 |= 0x1000000;
    pLocal1->n1B0 |= 0x2000000;
    pLocal1->n1B0 |= 0x4000000;
    pLocal1->n1B0 |= 0x8000000;
    pLocal1->n1B0 |= 0x10000000;
    pLocal1->n1B0 |= 0x20000000;
    pLocal1->n1B0 |= 0x40000000;
    pLocal1->n1B0 &= 0x7FFFFFFF;
    pLocal1->n1B4 |= 1;
    pLocal1->n1B4 &= 0xFFFFFFFD;
    pLocal1->n1B4 &= 0xFFFFFFFB;
    pLocal1->nA4 &= 0xFFFFFFFE;
    pLocal1->n1B4 |= 8;
    pLocal1->n1B4 &= 0xFFFFFFEF;
    pLocal1->n1B4 |= 32;
}
