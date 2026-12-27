// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406B2710;
struct Object_1406B2710_2;
struct Object_1409F4B40;
struct Object_140A6A180;
struct Object_140A6A4C0;
struct Object_140A6A4C0_1;
struct Object_140A6D250;
struct UNIT;
struct Object_1406AA680;
struct Object_1406AA680_1;
struct Object_1406AA680_2;
struct Object_1406AA680_3;
struct Object_1406AA680
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
};
struct Object_1406AA680_1
{
    void* _unk0x00[2];
};
struct Object_1406AA680_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1406AA680_3
{
    void* _unk0x00[2];
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
bool ClientTradeInsertItem(UNIT*, Object_140A6D250*, UNIT*, Object_1406AA680_3);   // 0x00000001406A5900
// iblis: differs a struct is passed by value
void* sub_00000001406B1EB0(void*);   // 0x00000001406B1EB0
void* sub_00000001406B24A0(void*);   // 0x00000001406B24A0
void* sub_00000001406B2710(Object_1406B2710_2*, Object_1406B2710*);   // 0x00000001406B2710
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
bool sub_0000000140A6A4C0(Object_140A6A4C0*, Object_140A6A4C0_1*);   // 0x0000000140A6A4C0
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520

// 0x00000001406AA680
void sub_00000001406AA680(void* pArg1, void* pArg2)
{
    void* inventory = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x5AC);
#line 1453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(inventory, "inventory");
    Object_1406AA680* pLocal2 = (Object_1406AA680*)sub_00000001406B1EB0(pArg2);
    while (pLocal2 != sub_00000001406B24A0(pArg2))
    {
        void* item = sub_000000014039C750(pLocal2->n00, 4);
#line 1458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(item, "item");
        Object_1406AA680_1 tLocal4;
        if (sub_0000000140A6A4C0((Object_140A6A4C0*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal4), item), (Object_140A6A4C0_1*)(&pLocal2->n04)))
        {
            pLocal2 = (Object_1406AA680*)sub_00000001406B2710((Object_1406B2710_2*)pArg2, (Object_1406B2710*)pLocal2);
        }
        else
        {
            sub_0000000140A6B520(inventory, (UNIT*)item);
            pLocal2 = (Object_1406AA680*)(&pLocal2->n14);
        }
    }
    Object_1406AA680_2* pLocal5 = (Object_1406AA680_2*)sub_00000001406B1EB0(pArg2);
    while (pLocal5 != sub_00000001406B24A0(pArg2))
    {
        void* item = sub_000000014039C750(pLocal5->n00, 4);
#line 1473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(item, "item");
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(ClientTradeInsertItem((UNIT*)pArg1, (Object_140A6D250*)inventory, (UNIT*)item, *(Object_1406AA680_3*)(&pLocal5->n04)), "ClientTradeInsertItem(player, inventory, item, (*it).tLoc)");
        pLocal5 = (Object_1406AA680_2*)sub_00000001406B2710((Object_1406B2710_2*)pArg2, (Object_1406B2710*)pLocal5);
    }
}
