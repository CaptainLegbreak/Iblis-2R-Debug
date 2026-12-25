// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct D2Record141374A40Strc;
struct Object_142BD1650;
struct Object_142BD1650
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540

// 0x0000000142BD1650
void sub_0000000142BD1650(void** pArg1, int nArg2, D2Record141374A40Strc* pArg3)
{
    *(Vector4*)*pArg1 = *(Vector4*)(&((Object_142BD1650*)sub_00000001406E8540(pArg3))->n30);
}
