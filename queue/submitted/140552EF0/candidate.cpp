// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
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
        return sub_00000001403A5B70((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_1409F4B40;
struct UNIT;

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001405536D0(void*, void*);   // 0x00000001405536D0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520

// 0x0000000140552EF0
void sub_0000000140552EF0(UNIT* item)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFIED_MESSAGE(item, "item", "An item must be given to pick up from a slot"))
        {
            void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x74C);
            sub_0000000140A6B520(pLocal2, item);
            sub_00000001405536D0(pLocal2, item);
        }
    }
}
