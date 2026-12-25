// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418002F0;
struct Object_1418002F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned short n70;                 // 0x70
    unsigned char n72;                  // 0x72
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FEB0B0;   // 0x0000000145FEB0B0
extern __m128 g_0000000145FECBF0;   // 0x0000000145FECBF0

// 0x00000001418002F0
void* sub_00000001418002F0(Object_1418002F0* pArg1)
{
    pArg1->n00 = g_0000000145FEB050;
    pArg1->n10 = g_0000000145FEB050;
    pArg1->n20 = g_0000000145FEB060;
    pArg1->p30 = 0;
    pArg1->n38 = 0;
    pArg1->n40 = g_0000000145FEB0B0;
    pArg1->n50 = g_0000000145FEB050;
    pArg1->n60 = g_0000000145FECBF0;
    pArg1->n70 = 0xFFFF;
    pArg1->n72 = 0;
    return pArg1;
}
