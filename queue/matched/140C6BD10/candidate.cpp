// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2InventoryStrc;
struct UNIT;

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
int sub_0000000140A6B210(void*, void*, int);   // 0x0000000140A6B210
// iblis: differs this caller does not show the class behind the pointer
void* AdvancedStashGetItem(void*, int);   // 0x0000000140C6BA90
bool sub_0000000140C6BFE0(void*);   // 0x0000000140C6BFE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140C6BD10
bool sub_0000000140C6BD10(UNIT* proxy, UNIT* pArg2)
{
    int itemClass = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE3C);
    bool bLocal1 = sub_0000000140C6BFE0(pArg2);
    if (!bLocal1)
    {
        LogWrite((char const*)"AdvancedStash", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE40, (char const*)"Failed AdvancedStashItemAllowed() itemClass=%d item=%p", itemClass, pArg2);
#line 3649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(false);
        return false;
    }
#line 3653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!BC_VERIFIED(AdvancedStashGetItem(proxy, itemClass) == NULL, "AdvancedStashGetItem(proxy, itemClass) == NULL"))
        return false;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(proxy, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE49);
    sub_0000000140A6B210(pLocal2, pArg2, 0);
    sub_0000000140A43DE0(pArg2, 4);
    return true;
}
