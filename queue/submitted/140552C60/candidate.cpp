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
struct Object_1406A5900;
struct Object_1409F4B40;
struct Object_140A6D250;
struct UNIT;
struct Object_140552C60;
struct Object_140552C60_1;
struct Object_140552C60_2;
struct Object_140552C60_2;
struct Object_140552C60
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140552C60_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
};
struct Object_140552C60_2
{
    Object_140552C60_2() = default;
    Object_140552C60_2(int, int, int);
    void* _unk0x00[2];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140553B70(UNIT*, void*, int);   // 0x0000000140553B70
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
// iblis: differs the variables are handed on by their address
bool ClientTradeInsertItem(UNIT*, Object_140A6D250*, UNIT*, Object_140552C60_2);   // 0x00000001406A5900
// iblis: differs the records it takes are written out in this unit
void sub_00000001406A5BA0();   // 0x00000001406A5BA0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
Object_140552C60_2 sub_0000000140A6A120(int, Object_140552C60);   // 0x0000000140A6A120
// iblis: differs it hands back a struct

// 0x0000000140552C60
void sub_0000000140552C60(void* pArg1, unsigned char nArg2, Object_140552C60_1* pArg3)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (pLocal1 && BC_VERIFY_VALUE_WITH(pArg1, "item", "\"An item must be given to insert into a grid\"", sub_00000001405581D0, "An item must be given to insert into a grid"))
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x724);
        ClientTradeInsertItem((UNIT*)pLocal1, (Object_140A6D250*)pLocal2, (UNIT*)pArg1, sub_0000000140A6A120(nArg2, Object_140552C60{ (unsigned short)pArg3->n00, (unsigned short)pArg3->n04 }));
        sub_0000000140553B70((UNIT*)pArg1, pLocal2, 0);
        if (nArg2 == 2)
        {
            sub_00000001406A5BA0();
        }
    }
}
