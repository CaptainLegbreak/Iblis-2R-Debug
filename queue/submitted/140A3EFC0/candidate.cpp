// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001408B7C80(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140A448A0;
struct UNIT;

extern char g_0000000145CD9A6C[];   // 0x0000000145CD9A6C
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A446E0(UNIT*, unsigned short);   // 0x0000000140A446E0
void sub_0000000140A448A0(UNIT*, Object_140A448A0*);   // 0x0000000140A448A0
void sub_0000000140A44B70(UNIT*, void*, int);   // 0x0000000140A44B70
void sub_0000000140A44CD0(UNIT*, void*);   // 0x0000000140A44CD0
void* sub_0000000140A5F360(void*);   // 0x0000000140A5F360
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A3EFC0
void ITEMSDataChronicleInit(void* hItem)
{
    if (!hItem || UnitGetType((UNIT*)hItem) != 4)
    {
        DebugTrace(" ----- Invalid or incorrectly typed UNIT passed in at ITEMSDataChronicleInit. From FILE: %s  LINE: %d", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 212);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE(hItem, "hItem", "Attempting to init Chronicle Data on an invalid unit");
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001408B7C80(UnitGetType((UNIT*)hItem) == 4, "UnitGetType(hItem) == UNIT_ITEM", "Attempting to init Chronicle Data on non-item unit");
        return;
    }
    void* pLocal1 = sub_0000000140A5F360(sub_0000000141A00380());
    sub_0000000140A44CD0((UNIT*)hItem, pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        sub_0000000140A44B70((UNIT*)hItem, (void*)0xFFFFFFFFULL, nLocal2);
    }
    sub_0000000140A446E0((UNIT*)hItem, 0);
    int nLocal4;
    void* pLocal3 = &nLocal4;
    sub_0000000140A448A0((UNIT*)hItem, (Object_140A448A0*)sub_0000000140A5FCF0(pLocal3, g_0000000145CD9A6C));
}
