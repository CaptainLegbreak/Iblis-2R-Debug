// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140891FF0(D2AssertSite*, const char*, ...);   // 0x0000000140891FF0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140891FF0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14088DBF0;
struct Object_14088DBF0
{
    char _unk0x00[0x5C4];
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014088DBF0
void* sub_000000014088DBF0(Object_14088DBF0* pArg1)
{
    void* activeUnit = nullptr;
    if (pArg1->n5C4 != -1 || pArg1->n5C8 != 6)
    {
        activeUnit = sub_000000014039C750(pArg1->n5C4, pArg1->n5C8);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp"
        D2_ASSERT_MESSAGE(activeUnit, "Active unit lookup failed. Seems the values to lookup the unit were not cleared but the unit was removed.");
    }
    return activeUnit;
}
