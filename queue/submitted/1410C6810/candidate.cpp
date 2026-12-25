#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411053A0;
struct Object_1411053A0_2;
struct Object_141131830;
struct Object_141131830_1;
struct Object_1410C6810;
struct Object_1410C6810
{
    __m128 _unk0x00[2];
};

void* sub_00000001410EAF50(void*);   // 0x00000001410EAF50
void* sub_00000001411053A0(Object_1411053A0*, Object_1411053A0_2*);   // 0x00000001411053A0
void sub_000000014110AC80(void*);   // 0x000000014110AC80
void sub_0000000141131830(Object_141131830*, Object_141131830_1*);   // 0x0000000141131830

// 0x00000001410C6810
void* sub_00000001410C6810(void* pArg1, void* pArg2)
{
    Object_1410C6810 tLocal2;
    void* pLocal1 = sub_00000001411053A0((Object_1411053A0*)(&tLocal2), (Object_1411053A0_2*)sub_00000001410EAF50(pArg2));
    sub_0000000141131830((Object_141131830*)pLocal1, (Object_141131830_1*)pArg1);
    sub_000000014110AC80(&tLocal2);
    return pArg1;
}
