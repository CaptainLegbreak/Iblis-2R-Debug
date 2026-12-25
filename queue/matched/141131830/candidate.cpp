// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141131830;
struct Object_141131830_1;
struct Object_141131830_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141131830
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410F1120(void*);   // 0x00000001410F1120
void sub_00000001410F36A0(void*, void*);   // 0x00000001410F36A0
void sub_0000000141131410(void*);   // 0x0000000141131410

// 0x0000000141131830
void sub_0000000141131830(Object_141131830* pArg1, Object_141131830_1* pArg2)
{
    Object_141131830* pLocal1 = pArg1;
    Object_141131830_1* pLocal2 = pArg2;
    if (pArg1->n10 && pArg2->n10)
    {
        sub_00000001410F36A0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n10)
    {
        void* pLocal3 = sub_0000000140335550((void*)16, pLocal2);
        *(Vector4*)pLocal3 = *(Vector4*)sub_00000001410F1120(pLocal1);
        pArg2->n10 = 1;
        sub_0000000141131410(pArg1);
        return;
    }
    if (pArg2->n10)
    {
        void* pLocal4 = sub_0000000140335550((void*)16, pLocal1);
        *(Vector4*)pLocal4 = *(Vector4*)sub_00000001410F1120(pLocal2);
        pArg1->n10 = 1;
        sub_0000000141131410(pArg2);
    }
}
