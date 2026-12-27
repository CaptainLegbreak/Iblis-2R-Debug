// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1418618D0;
struct Object_1418618D0_1;
struct Object_1418618D0_2;
struct Object_1418618D0_3;
struct Object_1418618D0_4;
struct Object_1418618D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    unsigned char n3B;                  // 0x3B
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1418618D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3F];
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    void* p150;                         // 0x150
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    float f17C;                         // 0x17C
    float f180;                         // 0x180
    float f184;                         // 0x184
    float f188;                         // 0x188
    float f18C;                         // 0x18C
    int n190;                           // 0x190
    int n194;                           // 0x194
    unsigned short n198;                // 0x198
    unsigned char n19A;                 // 0x19A
    unsigned char n19B;                 // 0x19B
    unsigned char a19C[16];
    char n1AC;                          // 0x1AC
    unsigned char n1AD;                 // 0x1AD
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    unsigned char n1B0;                 // 0x1B0
    unsigned char n1B1;                 // 0x1B1
    unsigned char n1B2;                 // 0x1B2
    unsigned char n1B3;                 // 0x1B3
    unsigned char n1B4;                 // 0x1B4
    unsigned char n1B5;                 // 0x1B5
    unsigned char n1B6;                 // 0x1B6
    unsigned char n1B7;                 // 0x1B7
};
struct Object_1418618D0_2
{
    void* _unk0x00[1];
};
struct Object_1418618D0_3
{
    void* _unk0x00[8];
};
struct Object_1418618D0_4
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
__m128 sub_00000001418037B0(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_0000000141833380(void*, void*);   // 0x0000000141833380
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1418618D0_3 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418618D0
void sub_00000001418618D0(Object_1418618D0_1* pArg1, Object_1418618D0_4* pArg2, Object_1418618D0* pArg3)
{
    __m128 nLocal1 = pArg3->n10;
    __m128 nLocal2 = sub_00000001418037B0(&nLocal1);
    pArg1->n20 = nLocal2;
    pArg1->n10 = pArg3->n00;
    pArg1->n158 = -1;
    pArg1->n15C = 0;
    pArg1->n160 = -1;
    pArg1->n1AF = pArg3->n3A;
    *(Object_1418618D0_2*)&pArg1->p150 = *(Object_1418618D0_2*)&pArg3->p48;
    if (pArg3->p40)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 15; ++nLocal3)
        {
            pArg1->a19C[nLocal3] = ((unsigned char*)pArg3->p40)[nLocal3];
            if (!(char)pArg1->a19C[nLocal3])
            {
                break;
            }
        }
        pArg1->a19C[15] = 0;
    }
    else
    {
        pArg1->a19C[0] = 0;
    }
    pArg1->n1AC = (char)pArg3->n20;
    pArg1->n1AD = pArg3->n38;
    pArg1->n1AF = pArg3->n3A;
    pArg1->n1B0 = 0;
    pArg1->n1B3 = 0;
    pArg1->n1B1 = 0;
    pArg1->n1B4 = 0;
    pArg1->n1B2 = pArg3->n3B;
    pArg1->n1B5 = pArg3->n3C;
    pArg1->n1B6 = pArg3->n3D;
    pArg1->n1B7 = pArg3->n3E;
    pArg1->n60 = nLocal2;
    pArg1->n90 = pArg1->n60;
    pArg1->n70 = g_0000000145FF4710;
    pArg1->nA0 = g_0000000145FF4710;
    pArg1->n50 = pArg1->n10;
    pArg1->n80 = pArg1->n50;
    pArg1->f170 = pArg3->f24;
    pArg1->f174 = pArg3->f28;
    pArg1->f178 = pArg3->f2C;
    pArg1->f16C = pArg3->f30;
    pArg1->n130 = g_0000000145FF4710;
    pArg1->n140 = g_0000000145FF4710;
    pArg1->n30 = g_0000000145FF4710;
    pArg1->n40 = g_0000000145FF4710;
    pArg1->n190 = 0;
    pArg1->f17C = 0.0f;
    pArg1->n70 = g_0000000145FF4710;
    *(Object_1418618D0_3*)(&pArg1->nB0) = g_000000014826EF10;
    *(Object_1418618D0_3*)(&pArg1->nF0) = g_000000014826EF10;
    if (!pArg1->n1AC)
    {
        pArg1->f164 = 1.0f;
        pArg1->f168 = 1.0f;
    }
    else
    {
        pArg1->f164 = 0.0f;
        pArg1->f168 = 0.0f;
    }
    pArg1->f180 = 0.0f;
    pArg1->f184 = 0.0f;
    pArg1->f188 = 0.0f;
    pArg1->f18C = 1.0f;
    ++pArg1->n198;
    pArg1->n19A = 0;
    pArg1->n194 = -1;
    pArg1->n1AE = 0;
    if (pArg1->n1AC != 2 && pArg3->n39 == 1 && !pArg1->n1B6)
    {
        pArg1->n1AE = 1;
        if (pArg1->n1AF)
        {
            pArg1->n194 = sub_000000014182FC60(&pArg2->n7F0);
            void* pLocal4 = &pArg2->n7F0;
            sub_0000000141833380(pLocal4, &pArg1->n00);
        }
    }
    pArg1->n19B = 0;
}
