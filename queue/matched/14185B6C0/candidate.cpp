// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14185B6C0;
struct Object_14185B6C0
{
    void* _unk0x00[2];
};

extern char g_000000014826EEC0[];   // 0x000000014826EEC0
void sub_000000014185B700(void*, void*, void*);   // 0x000000014185B700

// 0x000000014185B6C0
void sub_000000014185B6C0(void* pArg1, void* pArg2)
{
    Object_14185B6C0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    sub_000000014185B700(pArg1, g_000000014826EEC0, &tLocal1);
}
