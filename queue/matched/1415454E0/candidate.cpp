// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1415454E0;
struct Object_1417D5290;
struct Object_1415454E0
{
    void* _unk0x00[2];
};

void sub_00000001417D5290(Object_1417D5290*, void*);   // 0x00000001417D5290

// 0x00000001415454E0
void sub_00000001415454E0(void** pArg1, void* pArg2)
{
    Object_1415454E0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    sub_00000001417D5290((Object_1417D5290*)*pArg1, &tLocal1);
}
