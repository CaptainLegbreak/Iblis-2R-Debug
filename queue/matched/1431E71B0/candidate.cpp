// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431E71B0;
struct Object_1431E71B0_1;
struct Object_1431E7250;
struct Object_1431E71B0_1
{
    char _unk0x00[0x30];
};
struct Object_1431E71B0
{
    void* sub_00000001431E71B0(unsigned int nArg2);
    char _unk0x00[0x10];
    Object_1431E71B0_1* m_pPoseModelSpace;  // 0x10
};

int sub_00000001431E7250(Object_1431E7250**);   // 0x00000001431E7250

// 0x00000001431E71B0
void* Object_1431E71B0::sub_00000001431E71B0(unsigned int nArg2)
{
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT_TEXT(nArg2 < sub_00000001431E7250((Object_1431E7250**)this), "jointIndex < GetNumJoints()");
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_pose.cpp"
    D2_ASSERT(m_pPoseModelSpace != nullptr);
    return &this->m_pPoseModelSpace[(unsigned long long)nArg2];
}
