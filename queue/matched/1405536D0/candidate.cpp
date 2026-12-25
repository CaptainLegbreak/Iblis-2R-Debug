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
struct Object_1409F6C50;
struct Object_140A6D250;
struct Object_140A6D450;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_0000000140A6D250(Object_140A6D250*, Object_1409F6C50*);   // 0x0000000140A6D250
void* INVENTORYGetHandItem(Object_140A6D450*);   // 0x0000000140A6D450

// 0x00000001405536D0
void sub_00000001405536D0(void* pArg1, void* pArg2)
{
#line 1961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg2, "item", "\"An item must be given to move to the hand\"", sub_000000014040C4B0, "An item must be given to move to the hand"))
    {
        sub_0000000140A6D250((Object_140A6D250*)pArg1, (Object_1409F6C50*)pArg2);
        sub_0000000140536270((UNIT*)INVENTORYGetHandItem((Object_140A6D450*)pArg1));
        UNITS_ChangeAnimMode(pArg2, 4);
    }
    ITEM_RefreshUnitEquipment(sub_000000014039CEC0(sub_0000000140367E00()));
}
