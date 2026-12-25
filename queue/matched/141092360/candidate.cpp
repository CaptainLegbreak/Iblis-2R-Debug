// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141092140;
struct Object_141094DD0_1;
struct Object_141092360;
struct Object_141092360
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xB7];
    unsigned char n198;                 // 0x198
    char _unk0x199[0xB7];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x1F];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x1F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x1A7];
    unsigned char n490;                 // 0x490
    char _unk0x491[0x1917];
    unsigned char n1DA8;                // 0x1DA8
    char _unk0x1DA9[0x1F];
    unsigned char n1DC8;                // 0x1DC8
    char _unk0x1DC9[0x1F];
    void* p1DE8;                        // 0x1DE8
    unsigned char n1DF0;                // 0x1DF0
    char _unk0x1DF1[0x3F];
    unsigned char n1E30;                // 0x1E30
    char _unk0x1E31[0x3];
    int n1E34;                          // 0x1E34
    float f1E38;                        // 0x1E38
    unsigned char n1E3C;                // 0x1E3C
    char _unk0x1E3D[0x3];
    float f1E40;                        // 0x1E40
    char _unk0x1E44[0xC];
    __m128 n1E50;                       // 0x1E50
    unsigned char n1E60;                // 0x1E60
    char _unk0x1E61[0x7];
    unsigned char n1E68;                // 0x1E68
    char _unk0x1E69[0x7];
    unsigned char n1E70;                // 0x1E70
    char _unk0x1E71[0x317];
    unsigned char n2188;                // 0x2188
};

extern __m128 g_0000000145DF86B0;   // 0x0000000145DF86B0
extern char g_0000000145DF8970[];   // 0x0000000145DF8970
extern char g_0000000145DFB838[];   // 0x0000000145DFB838
void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_0000000141090FC0(void*);   // 0x0000000141090FC0
void sub_0000000141091020(void*);   // 0x0000000141091020
void sub_0000000141091080(void*);   // 0x0000000141091080
void sub_0000000141091BE0(void*);   // 0x0000000141091BE0
void sub_0000000141091C40(void*);   // 0x0000000141091C40
void sub_0000000141091D60(void*);   // 0x0000000141091D60
void sub_0000000141091DA0(void*);   // 0x0000000141091DA0
void sub_0000000141091DE0(void*);   // 0x0000000141091DE0
void sub_0000000141091E20(void*);   // 0x0000000141091E20
void* sub_0000000141092140(Object_141092140*);   // 0x0000000141092140
void* sub_0000000141092640(void*);   // 0x0000000141092640
void* sub_0000000141094DD0(Object_141094DD0_1*);   // 0x0000000141094DD0

// 0x0000000141092360
void* sub_0000000141092360(Object_141092360* pArg1)
{
    sub_0000000141092640(pArg1);
    pArg1->p00 = g_0000000145DFB838;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = sub_0000000141094DD0((Object_141094DD0_1*)g_0000000145DF8970);
    sub_000000014052EE80(&pArg1->n28);
    sub_000000014052EE80(&pArg1->nE0);
    sub_000000014052EE80(&pArg1->n198);
    sub_0000000141091E20(&pArg1->n250);
    sub_0000000141091E20(&pArg1->n270);
    sub_0000000141091D60(&pArg1->n290);
    sub_0000000141091DE0(&pArg1->n2B0);
    sub_0000000141091BE0(&pArg1->n2D0);
    sub_0000000141090FC0(&pArg1->n2E8);
    sub_0000000141091080(&pArg1->n490);
    sub_0000000141091DA0(&pArg1->n1DA8);
    sub_0000000141091DA0(&pArg1->n1DC8);
    pArg1->p1DE8 = 0;
    sub_0000000141091C40(&pArg1->n1DF0);
    pArg1->n1E30 = 0;
    pArg1->n1E34 = 1;
    pArg1->f1E38 = 20.0f;
    pArg1->n1E3C = 0;
    pArg1->f1E40 = 20.0f;
    pArg1->n1E50 = g_0000000145DF86B0;
    sub_000000014046CCD0(&pArg1->n1E60);
    sub_000000014046CCD0(&pArg1->n1E68);
    sub_0000000141091020(&pArg1->n1E70);
    sub_0000000141092140((Object_141092140*)(&pArg1->n2188));
    return pArg1;
}
