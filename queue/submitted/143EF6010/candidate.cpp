// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Widget;
struct Object_143EF6010;
struct Object_143EF6010
{
    char _unk0x00[0x840];
    void* p840;                         // 0x840
    void* p848;                         // 0x848
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0

// 0x0000000143EF6010
bool sub_0000000143EF6010(Object_143EF6010* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p850 = sub_000000014069D660(pArg2, (void*)"ItemSlotText");
    if (nArg3)
    {
        pArg1->p858 = sub_000000014069D660(pArg2, (void*)"ItemSlotTimestamp");
        pArg1->p860 = sub_000000014069D660(pArg2, (void*)"ItemSlotSpawnerName");
    }
    pArg1->p840 = sub_000000014074ADF0(pArg2, (void*)"ItemSpriteContainer");
    void* pLocal1 = pArg1->p840;
    pArg1->p848 = FindTile_140496060((Widget*)pLocal1, "ItemSprite");
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p850, "m_activeItemNameText", "Chronicle List entry is missing item name text");
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(pArg1->p840, "m_activeItemIconImageContainer", "Chronicle List entry is missing item icon container");
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(pArg1->p848, "m_activeItemIconImage", "Chronicle List entry is missing item icon");
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT_MESSAGE((!nArg3 || pArg1->p858), "m_activeItemTimestampText", "Chronicle List entry is missing timestamp text");
    return pArg1->p850 && pArg1->p840 && pArg1->p848 && (!nArg3 || pArg1->p858);
}
