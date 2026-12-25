// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"

bool sub_000000014168EBE0(D2AssertSite*, const char*, ...);   // 0x000000014168EBE0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014168EBE0(&site, message); }() && (__debugbreak(), 0))))

struct Object_141691D10;
struct Registry_1409A3300;
struct Object_141691D10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void sub_0000000140670CF0(Registry_1409A3300*, void*);   // 0x0000000140670CF0

// 0x0000000141691D10
void* sub_0000000141691D10(Object_141691D10* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\FriendsData.h"
    D2_ASSERT_TEXT_MESSAGE(strlen((const char*)pArg4) < 16, "bcStrLen(key) < 16", "String key for presence data will be truncated. Need to increase stringKey storage in FriendsListPanel.cpp");
    sub_0000000140670CF0((Registry_1409A3300*)(&pArg1->n08), pArg4);
    return pArg1;
}
