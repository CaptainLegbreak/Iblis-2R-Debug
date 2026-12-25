// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142D6BA20;
struct sub_0000000142E6F140_Object;
struct Object_142D6BA20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5F0

// 0x0000000142D6BA20
void* sub_0000000142D6BA20(sub_0000000142E6F140_Object* pArg1, void* pArg2)
{
    *(Vector4*)pArg2 = *(Vector4*)(&((Object_142D6BA20*)sub_0000000142E6E5F0(pArg1))->n20);
    return pArg2;
}
