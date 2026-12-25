// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046CD30;
struct Object_14046CD30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    float f54;                          // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
};

extern __m128 g_0000000145BEE0F0;   // 0x0000000145BEE0F0
extern __m128 g_0000000145BEE180;   // 0x0000000145BEE180
void* sub_000000014046CCD0(void*);   // 0x000000014046CCD0

// 0x000000014046CD30
void* sub_000000014046CD30(Object_14046CD30* pArg1)
{
    sub_000000014046CCD0(&pArg1->n58);
    pArg1->n00 = g_0000000145BEE0F0;
    pArg1->n10 = g_0000000145BEE0F0;
    pArg1->f20 = 1.0f;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n40 = g_0000000145BEE180;
    pArg1->f50 = 0.0f;
    pArg1->f54 = 0.0164041985f;
    pArg1->p60 = 0;
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    return pArg1;
}
