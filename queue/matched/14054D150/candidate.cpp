// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409F4B40;
struct UNIT;

bool sub_0000000140558090(D2AssertSite*, const char*, const void*);   // 0x0000000140558090
// iblis: differs the variables are handed on by their address
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
// iblis: differs the caller takes 4 bytes

// 0x000000014054D150
int sub_000000014054D150(void* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 288);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 8);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        nLocal1 = sub_0000000140B108F0(nLocal4, 2);
        if (pLocal3 && ITEMSGetType(pLocal3) == 19)
        {
            int nLocal5 = sub_00000001409F8A90((UNIT*)pLocal3);
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal5 >= 0 && nLocal5 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal5))
            {
                nLocal1 = sub_0000000140B108F0(nLocal4, nLocal5);
            }
        }
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        D2_ASSERT_TEXT(nLocal1 <= 16, "numSlots <= MAX_INV_BELT_SLOTS");
    }
    return nLocal1;
}
