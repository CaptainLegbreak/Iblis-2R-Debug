// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1431E7370;
struct Object_1431E7370_1;
struct Object_1431E7370
{
    void* p00;                          // 0x00
};
struct Object_1431E7370_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Interface_1431E7370
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1431E7370_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void sub_00000001431E7500(void*);   // 0x00000001431E7500
bool sub_00000001431E7810(long long, void*);   // 0x00000001431E7810
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001431E7370
void sub_00000001431E7370(Object_1431E7370_1* pArg1, unsigned int nArg2)
{
    sub_00000001431E7500(pArg1);
    void* pLocal1 = (void*)((unsigned long long)nArg2 * 48);
    void* pLocal2 = (void*)16;
    void* pLocal3 = (void*)16;
    void* pLocal4 = ((Object_1431E7370*)sub_0000000140343FA0((Object_140343FA0*)(&pLocal3), (Object_140343FA0_1*)(&pLocal2)))->p00;
    void* pLocal5 = bc::AllocatorInstance();
    pArg1->p08 = ((Interface_1431E7370*)pLocal5)->vf1(pLocal1, 16);
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT_TEXT(pArg1->p08, "m_pPoseLocalSpace");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT_TEXT(sub_00000001431E7810((long long)pArg1->p08, (void*)16), "bcIsAligned(reinterpret_cast<uintptr_t>(m_pPoseLocalSpace), alignment)");
    void* pLocal6 = bc::AllocatorInstance();
    pArg1->p10 = ((Interface_1431E7370_1*)pLocal6)->vf1(pLocal1, 16);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT_TEXT(sub_00000001431E7810((long long)pArg1->p10, (void*)16), "bcIsAligned(reinterpret_cast<uintptr_t>(m_pPoseModelSpace), alignment)");
}
