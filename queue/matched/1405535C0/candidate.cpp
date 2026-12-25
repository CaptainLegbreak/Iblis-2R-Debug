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

struct D2AssertSite;
struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001405536D0(void*, void*);   // 0x00000001405536D0
bool sub_0000000140558560(D2AssertSite*, const char*);   // 0x0000000140558560
// iblis: differs the variables are handed on by their address
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10

// 0x00000001405535C0
void sub_00000001405535C0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x794);
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_VALUE_WITH(pArg2, "targetItem", "\"A target item must be given to swap a belt item\"", sub_0000000140558560, "A target item must be given to swap a belt item"))
        {
            sub_0000000140A6B520(pLocal2, (UNIT*)pArg2);
        }
#line 1946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_VALUE_WITH(pArg1, "sourceItem", "\"A source item must be given to swap a belt item\"", sub_0000000140558560, "A source item must be given to swap a belt item"))
        {
            sub_0000000140A6DD10(pLocal2, (UNIT*)pArg1, nArg3);
            UNITS_ChangeAnimMode(pArg1, 2);
        }
        if (pArg2)
        {
            sub_00000001405536D0(pLocal2, pArg2);
        }
    }
}
