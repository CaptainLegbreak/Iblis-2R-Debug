// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Allocator_1436E8960;
struct Object_143EC7320;
struct Object_143EC7320_1;
struct Object_143EC7320_1;
struct Object_143EC7320_3;
struct Object_143EC7320_4;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_143EC7320
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_143EC7320_1
{
    long long _unk0x00[2];
};
struct Object_143EC7320_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EC7320_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_143EC7320
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, Object_143EC7320_1);
};
struct Interface_143EC7320_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EC7320_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000143EC7320
void sub_0000000143EC7320(Object_143EC7320* pArg1)
{
    if (pArg1->p38)
    {
        int nLocal1;
        ((Interface_143EC7320*)pArg1->p08)->vf4(&nLocal1, *(Object_143EC7320_1*)(&pArg1->p38));
        Object_143EC7320_1 tLocal2 = {};
        *(Object_143EC7320_1*)(&pArg1->p38) = tLocal2;
    }
    if (pArg1->p08)
    {
        sub_00000001419A8F50(pArg1->p08);
        pArg1->n10 = 0;
        pArg1->p08 = 0;
    }
    if (pArg1->p28)
    {
        void* pLocal3 = bc::AllocatorInstance();
        ((Interface_143EC7320_1*)pLocal3)->vf4(Temp{ pArg1->p28 });
        Object_143EC7320_3 tLocal4;
        tLocal4.p00 = 0;
        tLocal4.n08 = 0;
        tLocal4.n0C = 0;
        *(Object_143EC7320_1*)(&pArg1->p28) = *(Object_143EC7320_1*)(&tLocal4);
    }
    if (pArg1->p18)
    {
        void* pLocal5 = bc::AllocatorInstance();
        ((Interface_143EC7320_2*)pLocal5)->vf4(Temp{ pArg1->p18 });
        Object_143EC7320_4 tLocal6;
        tLocal6.p00 = 0;
        tLocal6.n08 = 0;
        tLocal6.n0C = 0;
        *(Object_143EC7320_1*)(&pArg1->p18) = *(Object_143EC7320_1*)(&tLocal6);
    }
}
