// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F63E0;
struct Object_1432F63E0_1;
struct Object_1432F63E0_2;
struct Object_1432F63E0_3;
struct Object_1432F63E0_4;
struct Object_1432F9DE0;
struct Object_14331D150;
struct Object_14331D150_1;
struct Object_1432F63E0_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F63E0_3
{
    void* _unk0x00[2];
};
struct Object_1432F63E0_2
{
    char _unk0x00[0x28];
};
struct Object_1432F63E0_1
{
    char _unk0x00[0x28];
};
struct Object_1432F63E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14331D150
{
    void* _unk0x00[9];
};
struct Object_1432F9DE0
{
    char _unk0x00[0x20];
    Object_1432F63E0_4* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct sub_000000014331D150_Value
{
    sub_000000014331D150_Value();
    void* _unk0x00[9];
};

void sub_0000000140356560(void*);   // 0x0000000140356560
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
namespace pm_dxgi { namespace Instance {
void UpdateSwapChain(void*, void*, void*, void*, void*, void*);   // 0x00000001432D06C0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_00000001432F9DE0(Object_1432F9DE0*);   // 0x00000001432F9DE0
void* sub_00000001432FFB60(void*, void*);   // 0x00000001432FFB60
void* sub_00000001432FFC90(void*, void*);   // 0x00000001432FFC90
sub_000000014331D150_Value sub_000000014331D150(void*, void**, Object_14331D150_1*);   // 0x000000014331D150
// iblis: differs the class is given back by value
void* sub_000000014331D5C0(void*, void*, void*);   // 0x000000014331D5C0
void sub_0000000143322130(void*);   // 0x0000000143322130

// 0x00000001432F63E0
void* sub_00000001432F63E0(Object_1432F9DE0* pArg1, void* pArg2, Object_1432F63E0* pArg3, Object_14331D150_1* pArg4)
{
    Object_1432F63E0* pLocal1 = pArg3;
    if (pArg1->n4D8)
        sub_00000001432F9DE0(pArg1);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n30);
    Object_1432F63E0_1 tLocal3;
    sub_00000001432FFB60(&tLocal3, (void*)&static_cast<const sub_000000014331D150_Value&>(sub_000000014331D150(pArg1, (void**)(&pLocal1), pArg4)));
    Object_1432F63E0_2 tLocal5;
    Object_1432F63E0_3 tLocal6;
    sub_00000001432FFC90(&tLocal5, sub_000000014331D5C0(&tLocal6, pArg1, &pLocal1));
    pm_dxgi::Instance::UpdateSwapChain(pArg1->p20->p28, pArg2, &pLocal1->n10, pArg4, &tLocal5, &tLocal3);
    sub_0000000140356560(&tLocal5);
    sub_0000000143322130(&tLocal3);
    sub_0000000140A26BD0(&pLocal2);
    return pArg2;
}
