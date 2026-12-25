// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj140481970;
struct Object_140385960;
struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x77];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x3F];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    unsigned char n22C;                     // 0x22C
    char _unk0x22D[0xF];
    unsigned char n23C;                     // 0x23C
    char _unk0x23D[0xF];
    unsigned char n24C;                     // 0x24C
    char _unk0x24D[0xF];
    unsigned char n25C;                     // 0x25C
    char _unk0x25D[0xF];
    unsigned char n26C;                     // 0x26C
    char _unk0x26D[0xF];
    unsigned char n27C;                     // 0x27C
    char _unk0x27D[0xF];
    unsigned char n28C;                     // 0x28C
    char _unk0x28D[0x3F];
    unsigned char n2CC;                     // 0x2CC
    char _unk0x2CD[0x3F];
    int n30C;                               // 0x30C
    int n310;                               // 0x310
    int n314;                               // 0x314
    int n318;                               // 0x318
    int n31C;                               // 0x31C
    int n320;                               // 0x320
    int n324;                               // 0x324
    int n328;                               // 0x328
    int n32C;                               // 0x32C
    int n330;                               // 0x330
    float f334;                             // 0x334
    float f338;                             // 0x338
    float f33C;                             // 0x33C
    float f340;                             // 0x340
    float f344;                             // 0x344
    void* p348;                             // 0x348
    unsigned char n350;                     // 0x350
    char _unk0x351[0x7];
    int n358;                               // 0x358
    unsigned char n35C;                     // 0x35C
    char _unk0x35D[0x3];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x6957];
    unsigned char n6CB8;                    // 0x6CB8
    char _unk0x6CB9[0x2F];
    unsigned char n6CE8;                    // 0x6CE8
};

extern char g_00000001489DC260[];   // 0x00000001489DC260
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
Obj140481970* sub_0000000140F81760(Obj140481970*);   // 0x0000000140F81760
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void* sub_0000000143FDB670(void*);   // 0x0000000143FDB670

// 0x0000000143FDB710
void* sub_0000000143FDB710(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489DC260;
    VectorConstructorIterator(&pArg1->n168, 40, 3, (void(*)(void*))(void*)InlineString16);
    __stosb((unsigned char*)(&pArg1->n1E0), 0, 64);
    VectorConstructorIterator(&pArg1->n1E0, 8, 8, (void(*)(void*))sub_0000000140F81760);
    pArg1->n220 = 0;
    pArg1->n224 = 0;
    pArg1->n228 = 0;
    __stosb((unsigned char*)(&pArg1->n22C), 0, 16);
    sub_000000014041BE00(&pArg1->n22C);
    __stosb((unsigned char*)(&pArg1->n23C), 0, 16);
    sub_000000014041BE00(&pArg1->n23C);
    __stosb((unsigned char*)(&pArg1->n24C), 0, 16);
    sub_000000014041BE00(&pArg1->n24C);
    __stosb((unsigned char*)(&pArg1->n25C), 0, 16);
    sub_000000014041BE00(&pArg1->n25C);
    __stosb((unsigned char*)(&pArg1->n26C), 0, 16);
    sub_000000014041BE00(&pArg1->n26C);
    __stosb((unsigned char*)(&pArg1->n27C), 0, 16);
    sub_000000014041BE00(&pArg1->n27C);
    __stosb((unsigned char*)(&pArg1->n28C), 0, 64);
    __stosb((unsigned char*)(&pArg1->n2CC), 0, 64);
    pArg1->n30C = 0;
    pArg1->n310 = 0;
    pArg1->n314 = 255;
    pArg1->n318 = 255;
    pArg1->n31C = 255;
    pArg1->n320 = 255;
    pArg1->n324 = 255;
    pArg1->n328 = 255;
    pArg1->n32C = 255;
    pArg1->n330 = 255;
    pArg1->f334 = 0.7f;
    pArg1->f338 = 0.0f;
    pArg1->f33C = 0.0f;
    pArg1->f340 = 0.0f;
    pArg1->f344 = 0.5f;
    pArg1->p348 = (void*)0xBEBC200;
    __stosb((unsigned char*)(&pArg1->n350), 0, 8);
    pArg1->n358 = 0;
    pArg1->n35C = 0;
    sub_0000000143FDB670(&pArg1->n360);
    sub_0000000140385960((Object_140385960*)(&pArg1->n6CB8));
    sub_00000001409453E0(&pArg1->n6CE8);
    return pArg1;
}
