// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143001A60;
struct Object_143001A60
{
    char _unk0x00[0x40];
};

void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
bool sub_0000000143001D80(void*, int);   // 0x0000000143001D80
void* sub_00000001441EF890(void*, int);   // 0x00000001441EF890

// 0x0000000143001A60
void* sub_0000000143001A60(void* pArg1, Object_143001A60* pArg2, int nArg3)
{
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(sub_0000000143001D80(pArg1, nArg3), "IsValidBoneId(boneId)");
    void* pLocal1 = sub_00000001441EF890(sub_0000000142B14EE0(pArg1), nArg3);
    Object_143001A60 tLocal2;
    memcpy(&tLocal2, pLocal1, 64);
    *pArg2 = tLocal2;
    return pArg2;
}
