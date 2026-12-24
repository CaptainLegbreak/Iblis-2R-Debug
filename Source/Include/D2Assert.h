#pragma once
// Blizzard's assert (D2R 91923), as the Debug program shows it: each failing assert calls a lambda of its own, which hands a static
// record of the place (file, line, message, title, expression text) to the reporter; when that says so, the program breaks.
// The record is compared too, so an assert needs its file, its line and Blizzard's exact expression:
//
//     #line 2653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
//     D2_ASSERT(hInventory);
//
// tools/brief.py prints both for every assert of a function.
struct D2AssertSite
{
    const char* szFile;         // 0x00
    int nLine;                  // 0x08
    const char* szMessage;      // 0x10
    const char* szTitle;        // 0x18
    const char* szExpression;   // 0x20
    bool bEnabled;              // 0x28
};
bool D2_ReportAssert(D2AssertSite* pSite);                                 // 0x0000000140335770
bool D2_ReportAssertMessage(D2AssertSite* pSite, const char* szFormat, ...);  // 0x0000000140366150

#define D2_ASSERT(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
