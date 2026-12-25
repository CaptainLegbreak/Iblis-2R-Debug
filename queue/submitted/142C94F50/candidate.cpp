// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142C94F50;
struct Object_142C94F50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xFF];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xFF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xFF];
    float f308;                             // 0x308
    float f30C;                             // 0x30C
    float f310;                             // 0x310
    float f314;                             // 0x314
    float f318;                             // 0x318
    float f31C;                             // 0x31C
    float f320;                             // 0x320
    float f324;                             // 0x324
    unsigned char n328;                     // 0x328
    unsigned char n329;                     // 0x329
    unsigned char n32A;                     // 0x32A
    unsigned char n32B;                     // 0x32B
    char _unk0x32C[0x4];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x3F];
    unsigned char n370;                     // 0x370
    unsigned char n371;                     // 0x371
    unsigned char n372;                     // 0x372
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};

void* sub_0000000142C92AA0(void*);   // 0x0000000142C92AA0

// 0x0000000142C94F50
void* sub_0000000142C94F50(Object_142C94F50* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n08), 0, 256);
    __stosb((unsigned char*)(&pArg1->n108), 0, 256);
    __stosb((unsigned char*)(&pArg1->n208), 0, 256);
    pArg1->f308 = -1.0f;
    pArg1->f30C = -1.0f;
    pArg1->f310 = 0.0f;
    pArg1->f314 = 0.0f;
    pArg1->f318 = 0.0f;
    pArg1->f31C = 0.0f;
    pArg1->f320 = 0.0f;
    pArg1->f324 = 0.0f;
    pArg1->n328 = 0;
    pArg1->n329 = 0;
    pArg1->n32A = 0;
    pArg1->n32B = 0;
    sub_0000000142C92AA0(&pArg1->n330);
    pArg1->n370 = 0;
    pArg1->n371 = 1;
    pArg1->n372 = 0;
    pArg1->n373 = 0;
    pArg1->n374 = 0;
    pArg1->n375 = 0;
    return pArg1;
}
