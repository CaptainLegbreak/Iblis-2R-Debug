// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001405581D0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_1406A5900_Arg4;
struct Object_1409F4B40;
struct Object_140A6A060;
struct Object_140A6D250;
struct UNIT;
struct Object_1406A5900_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140A6A060
{
    void* _unk0x00[2];
};

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140553B70(UNIT*, void*, int);   // 0x0000000140553B70
bool ClientTradeInsertItem(UNIT*, Object_140A6D250*, UNIT*, Object_1406A5900_Arg4);   // 0x00000001406A5900
// iblis: differs the caller makes a copy of the object: it is passed by value
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060

// 0x0000000140552F90
void sub_0000000140552F90(UNIT* item, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFIED_MESSAGE(item, "item", "An item must be given to insert into a slot"))
        {
            Object_140A6D250* pLocal2 = (Object_140A6D250*)UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x759);
            Object_140A6A060 tLocal3;
            ClientTradeInsertItem(pLocal1, pLocal2, item, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal3, nArg2));
            sub_0000000140553B70(item, pLocal2, 1);
        }
    }
}
