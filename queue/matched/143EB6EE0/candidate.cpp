// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EB6EE0;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_143EB6EE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143EB6EE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EB6EE0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000143EB6EE0
void sub_0000000143EB6EE0(void* pArg1)
{
    Object_143EB6EE0* ptComp = (Object_143EB6EE0*)pArg1;
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptComp, "ptComp");
    if (ptComp->p10)
    {
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_143EB6EE0*)pLocal2)->vf4(Temp{ ptComp->p10 });
    }
    void* pLocal3 = bc::AllocatorInstance();
    ((Interface_143EB6EE0_1*)pLocal3)->vf4(ptComp);
}
