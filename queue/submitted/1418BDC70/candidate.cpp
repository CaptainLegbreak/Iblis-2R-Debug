// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418BDC70;
struct Object_1418BDC70_1;
struct Object_1418BDC70
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
};
struct Object_1418BDC70_1
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
    char _unk0x20[0x2];
    unsigned short n22;                 // 0x22
    char _unk0x24[0xC];
};

extern __m128 g_0000000145FF8920;   // 0x0000000145FF8920

// 0x00000001418BDC70
void sub_00000001418BDC70(Object_1418BDC70* pArg1)
{
    pArg1->nD0 = g_0000000145FF8920;
    pArg1->nE0 = g_0000000145FF8920;
    pArg1->fF0 = 0.0f;
    ((Object_1418BDC70_1*)pArg1)[0].f1C = 0.0f;
    ((Object_1418BDC70_1*)pArg1)[0].n22 = 1;
    ((Object_1418BDC70_1*)pArg1)[1].f1C = 0.0f;
    ((Object_1418BDC70_1*)pArg1)[1].n22 = 1;
    ((Object_1418BDC70_1*)pArg1)[2].f1C = 0.0f;
    ((Object_1418BDC70_1*)pArg1)[2].n22 = 1;
    ((Object_1418BDC70_1*)pArg1)[3].f1C = 0.0f;
    ((Object_1418BDC70_1*)pArg1)[3].n22 = 1;
}
