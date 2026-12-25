// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143F1FC50;
struct Object_143F1FC50
{
    char _unk0x00[0x830];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
};

// 0x0000000143F1FC50
void* sub_0000000143F1FC50(Object_143F1FC50* pArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    switch (Byte(nArg2))
    {
    case Byte(0):
        pLocal1 = pArg1->p830;
        break;
    case Byte(1):
        pLocal1 = pArg1->p838;
        break;
    case Byte(2):
    case Byte(3):
        pLocal1 = pArg1->p840;
        break;
    default:
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
        D2_ASSERT_MESSAGE(false, "unknown rule detail list entry type");
        pLocal1 = nullptr;
    }
    return pLocal1;
}
