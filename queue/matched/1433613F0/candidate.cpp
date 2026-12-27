// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143365820;
struct Object_143365820_1;
struct Object_1433C2F90;
struct D3D12_RESOURCE_ALLOCATION_INFO;
struct Object_1433613F0;
struct Object_1433613F0_1;
struct Object_1433613F0_2;
struct Object_1433613F0_3;
struct Object_1433613F0
{
    void* _unk0x00[2];
};
struct Object_1433613F0_1
{
    long long _unk0x00[7];
};
struct Object_1433613F0_2
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433613F0_3
{
    void* _unk0x00[2];
};
struct Interface_1433613F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*, int, int, void*);
};

void* Object_143363630_1(void*);   // 0x000000014101D930
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000143365820(void*, Object_143365820_1*, void*, Object_143365820*, unsigned char);   // 0x0000000143365820
// iblis: differs the caller passes 1 byte

struct Ret_1433613F0 { void* p[2]; };
struct Owner_1433613F0
{
    Ret_1433613F0 sub_00000001433613F0(void* pArg3);
    Ret_1433613F0 sub_00000001433C2F90(void*); // 0x00000001433C2F90
};
// 0x00000001433613F0
Ret_1433613F0 Owner_1433613F0::sub_00000001433613F0(void* pArg3)
{
    Object_1433613F0 tLocal1;
    Object_143363630_1(&tLocal1);
    void* pLocal2;
    Object_1433613F0_1 tLocal3;
    sub_0000000143365820(&pLocal2, (Object_143365820_1*)(&tLocal3), &tLocal1, (Object_143365820*)pArg3, 1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal2)))
    {
        return {};
    }
    Object_1433613F0_3 tLocal4;
    ((Interface_1433613F0*)((Object_1433613F0_2*)this)->p68)->vf25(&tLocal4, 0, 1, &tLocal3);
    return sub_00000001433C2F90(&tLocal4);
}
