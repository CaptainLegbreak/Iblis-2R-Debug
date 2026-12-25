// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14144DDD0;
struct Object_14144DDD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                                // 0x88
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x83];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x83];
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    float f1B8;                             // 0x1B8
    float f1BC;                             // 0x1BC
    float f1C0;                             // 0x1C0
    char _unk0x1C4[0x4];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xF];
    int n1D8;                               // 0x1D8
    unsigned char n1DC;                     // 0x1DC
    char _unk0x1DD[0x83];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x83];
    int n2E4;                               // 0x2E4
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x1F];
    float f308;                             // 0x308
    float f30C;                             // 0x30C
    float f310;                             // 0x310
    char _unk0x314[0x4];
    unsigned char n318;                     // 0x318
    char _unk0x319[0xF];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x20F];
    int n538;                               // 0x538
    float f53C;                             // 0x53C
};

float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_000000014144DDA0(void*);   // 0x000000014144DDA0
void* sub_000000014144E0D0(void*);   // 0x000000014144E0D0

// 0x000000014144DDD0
void* sub_000000014144DDD0(Object_14144DDD0* pArg1)
{
    sub_0000000141061040(&pArg1->n00);
    pArg1->n88 = 0;
    __stosb((unsigned char*)(&pArg1->n8C), 0, 132);
    sub_0000000141061040(&pArg1->n8C);
    __stosb((unsigned char*)(&pArg1->n110), 0, 132);
    sub_0000000141061040(&pArg1->n110);
    pArg1->n194 = 0;
    __stosb((unsigned char*)(&pArg1->n198), 0, 32);
    pArg1->f1B8 = 0.0f;
    pArg1->f1BC = 0.0f;
    pArg1->f1C0 = 0.0f;
    sub_000000014144DDA0(&pArg1->n1C8);
    pArg1->n1D8 = 1;
    __stosb((unsigned char*)(&pArg1->n1DC), 0, 132);
    sub_0000000141061040(&pArg1->n1DC);
    __stosb((unsigned char*)(&pArg1->n260), 0, 132);
    sub_0000000141061040(&pArg1->n260);
    pArg1->n2E4 = 0;
    __stosb((unsigned char*)(&pArg1->n2E8), 0, 32);
    pArg1->f308 = 0.0f;
    pArg1->f30C = 0.0f;
    pArg1->f310 = 0.0f;
    sub_000000014144DDA0(&pArg1->n318);
    sub_000000014144E0D0(&pArg1->n328);
    pArg1->n538 = 2;
    pArg1->f53C = 0.5f;
    return pArg1;
}
