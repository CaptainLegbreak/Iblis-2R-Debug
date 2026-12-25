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
struct Object_140A6D250;
struct UNIT;
struct Object_1405534D0;
struct Object_1405534D0_1;
struct Object_1405534D0
{
    long long _unk0x00[2];
};
struct Object_1405534D0_1
{
    void* _unk0x00[2];
};

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140553B70(UNIT*, void*, int);   // 0x0000000140553B70
bool sub_0000000140558300(D2AssertSite*, const char*);   // 0x0000000140558300
// iblis: differs the variables are handed on by their address
bool ClientTradeInsertItem(UNIT*, Object_140A6D250*, UNIT*, Object_1405534D0);   // 0x00000001406A5900
// iblis: differs a struct is passed by value
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40

// 0x00000001405534D0
void sub_00000001405534D0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 1927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (pLocal1 && BC_VERIFY_VALUE_WITH(pArg1, "item", "\"An item must be given to insert into the belt\"", sub_0000000140558300, "An item must be given to insert into the belt"))
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x789);
        Object_1405534D0_1 tLocal3;
        ClientTradeInsertItem((UNIT*)pLocal1, (Object_140A6D250*)pLocal2, (UNIT*)pArg1, *(Object_1405534D0*)&((sub_0000000140A6A0C0_Record*)(&tLocal3))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned short*)&nArg2)));
        sub_0000000140553B70((UNIT*)pArg1, pLocal2, 2);
    }
}
