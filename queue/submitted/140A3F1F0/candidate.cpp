// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* ItemGetChronicleData(void*);   // 0x0000000140A44C70
void ItemSetChronicleData(void*, void*);   // 0x0000000140A44CD0
void sub_0000000140A5F280(void*, void*);   // 0x0000000140A5F280
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A3F1F0
void sub_0000000140A3F1F0(void* hItem)
{
    if (!hItem || UnitGetType((UNIT*)hItem) != 4)
    {
        DebugTrace(" ----- Invalid or incorrectly typed UNIT passed in at ITEMSDataChronicleInit. From FILE: %s  LINE: %d", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 282);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE(hItem, "hItem", "Attempting to release Chronicle Data on an invalid unit");
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(UnitGetType((UNIT*)hItem) == 4, "UnitGetType(hItem) == UNIT_ITEM", "Attempting to release Chronicle Data on non-item unit");
        return;
    }
    void* pLocal1 = ItemGetChronicleData(hItem);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140A5F280(pLocal2, pLocal1);
    ItemSetChronicleData(hItem, 0);
}
