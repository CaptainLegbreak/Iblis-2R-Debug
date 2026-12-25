#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D12F0;
struct Object_1442D12F0
{
    __m128 _unk0x00[3];
};

void sub_00000001401F8EAA(void*, int, void*, int, int, int);   // 0x00000001401F8EAA
void sub_00000001401F93A9(void*, int, void*, int, int, int);   // 0x00000001401F93A9

// 0x00000001442D12F0
void sub_00000001442D12F0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (nArg3)
    {
        if (nArg4)
        {
            Object_1442D12F0 tLocal1;
            sub_00000001401F8EAA((char*)pArg1 - (long long)(nArg2 << 1), nArg2, &tLocal1, 4, 9, nArg3);
            sub_00000001401F93A9(&tLocal1, 4, pArg5, nArg6, 4, nArg4);
        }
        else
        {
            sub_00000001401F8EAA(pArg1, nArg2, pArg5, nArg6, 4, nArg3);
        }
        return;
    }
    if (nArg4)
    {
        sub_00000001401F93A9((char*)pArg1 - (long long)(nArg2 << 1), nArg2, pArg5, nArg6, 4, nArg4);
        return;
    }
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        ((unsigned char*)pArg5)[0] = ((unsigned char*)pArg1)[0];
        ((unsigned char*)pArg5)[1] = ((unsigned char*)pArg1)[1];
        ((unsigned char*)pArg5)[2] = ((unsigned char*)pArg1)[2];
        ((unsigned char*)pArg5)[3] = ((unsigned char*)pArg1)[3];
        pArg5 = &((char*)pArg5)[nArg6];
        pArg1 = &((char*)pArg1)[nArg2];
    }
}
