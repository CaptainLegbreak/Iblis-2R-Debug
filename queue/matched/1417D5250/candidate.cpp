// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1417D5250;
struct Object_1417D5250
{
    void* _unk0x00[2];
};

void sub_00000001417DC390(void*, void*, int);   // 0x00000001417DC390
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001417D5250
void sub_00000001417D5250(void* pArg1, void* pArg2, int nArg3)
{
    Object_1417D5250 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    sub_00000001417DC390(pArg1, &tLocal1, nArg3);
}
