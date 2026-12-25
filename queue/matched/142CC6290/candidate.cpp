// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

enum class Byte : unsigned char {};
struct Object_142CC6290;
struct Object_142CC6290
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

// 0x0000000142CC6290
void sub_0000000142CC6290(Object_142CC6290* pArg1, unsigned char nArg2, void* pArg3)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        *(Vector4*)pArg1 = *(Vector4*)pArg3;
        break;
    case Byte(1):
        *(Vector4*)(&pArg1->n10) = *(Vector4*)pArg3;
        break;
    case Byte(2):
        *(Vector4*)(&pArg1->n20) = *(Vector4*)pArg3;
        break;
    case Byte(3):
        *(Vector4*)(&pArg1->n30) = *(Vector4*)pArg3;
    }
}
