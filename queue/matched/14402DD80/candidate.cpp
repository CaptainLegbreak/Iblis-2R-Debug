// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14402DD80;
struct Object_14402DD80
{
    __m128 n00;                         // 0x00
};

extern unsigned char g_00000001489ECA9C;   // 0x00000001489ECA9C
void sub_000000014402DE40(void*, __m128, float, unsigned char);   // 0x000000014402DE40
// iblis: differs a struct is passed by value

// 0x000000014402DD80
void sub_000000014402DD80(void* pArg1, Object_14402DD80* pArg2, float fArg3)
{
    sub_000000014402DE40(pArg1, pArg2->n00, fArg3 * fArg3, g_00000001489ECA9C);
}
