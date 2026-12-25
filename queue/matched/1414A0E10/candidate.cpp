// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1414A0E10;
struct Object_1414A0E10_1;
struct Object_1414A0E10_2;
struct Object_1414A0E10_2
{
    char _unk0x00[0x10];
};
struct Object_1414A0E10_1
{
    char _unk0x00[0x10];
};
struct Object_1414A0E10
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001414DB9B0(void*, void*);   // 0x00000001414DB9B0
int sub_0000000141869EF0(void*, void*);   // 0x0000000141869EF0

// 0x00000001414A0E10
void sub_00000001414A0E10(Object_1414A0E10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n138);
    Object_1414A0E10_1 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)pArg3;
    Object_1414A0E10_2 tLocal3;
    *(Vector4*)(&tLocal3) = *(Vector4*)pArg4;
    void* pLocal4;
    sub_0000000141869EF0(*(void**)sub_00000001414DB9B0(pArg2, &pLocal4), &tLocal2);
    sub_00000001414C3850(&pLocal1);
}
