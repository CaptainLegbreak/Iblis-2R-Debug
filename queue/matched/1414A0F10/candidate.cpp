// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1414A0F10;
struct Object_1414A0F10_1;
struct Object_1414A0F10_2;
struct Object_1414A0F10_2
{
    void* _unk0x00[2];
};
struct Object_1414A0F10_1
{
    void* _unk0x00[2];
};
struct Object_1414A0F10
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void sub_00000001414A0EB0(void*, void*, void*, void*);   // 0x00000001414A0EB0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414A0F10
void sub_00000001414A0F10(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1414A0F10* pLocal2 = (Object_1414A0F10*)sub_000000014128D860(pLocal1, nArg2);
    if (pLocal2)
    {
        Object_1414A0F10_1 tLocal3;
        *(Vector4*)(&tLocal3) = *(Vector4*)pArg4;
        Object_1414A0F10_2 tLocal4;
        *(Vector4*)(&tLocal4) = *(Vector4*)pArg3;
        sub_00000001414A0EB0(pArg1, &pLocal2->n00, &tLocal4, &tLocal3);
    }
}
