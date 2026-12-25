// Gives an item its own long number when it has none, and writes a line about it.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
// iblis: std:c++17
struct D2GuidStrc
{
    unsigned char an00[16];                 // 0x00
};
#include <cstring>
extern char g_0000000149EA9699;   // 0x0000000149EA9699
extern int g_0000000149EA969C;   // 0x0000000149EA969C

int sub_0000000140C0C770(UNIT*, char*);   // 0x0000000140C0C770
// iblis: differs the records it takes are written out in this unit
bool ItemGetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40AB0
// iblis: differs the records it takes are written out in this unit
bool sub_00000001437A9AF0(D2GuidStrc*);   // 0x00000001437A9AF0
// iblis: differs the records it takes are written out in this unit
void ItemSetGUID(UNIT*, D2GuidStrc*);   // 0x0000000140A40BB0
// iblis: differs the records it takes are written out in this unit
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140C09D00
void ItemInitGUID(UNIT* hItem, unsigned char bForce)
{
    if (!hItem)
        return;
    char cKind = ' ';
    int nKind = sub_0000000140C0C770(hItem, &cKind);
    if (!nKind)
        return;
    D2GuidStrc tGuid;
    if (!ItemGetGUID(hItem, &tGuid) || bForce)
    {
        D2GuidStrc fixupGuid;
        bool result = sub_00000001437A9AF0(&fixupGuid);
#line 2077 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
        memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
        ItemSetGUID(hItem, &tGuid);
    }
    else
    {
        return;
    }
    if (cKind == 'M' || cKind == ' ')
    {
        if (g_0000000149EA9699 != 'M' && g_0000000149EA9699 != ' ')
        {
            g_0000000149EA969C = 0;
            g_0000000149EA9699 = 'M';
        }
        ++g_0000000149EA969C;
        return;
    }
    if (g_0000000149EA969C > 0)
    {
        LOGMANAGER_LogWritePrefixedLine("ITEM", "Item: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX M*%d", tGuid.an00[0], tGuid.an00[1], tGuid.an00[2], tGuid.an00[3], tGuid.an00[4], tGuid.an00[5], tGuid.an00[6], tGuid.an00[7], tGuid.an00[8], tGuid.an00[9], tGuid.an00[10], tGuid.an00[11], tGuid.an00[12], tGuid.an00[13], tGuid.an00[14], tGuid.an00[15], g_0000000149EA969C);
        g_0000000149EA969C = 0;
    }
#line 2112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    LOGMANAGER_LogWritePrefixedLine("ITEM", "Item: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX %c %d", tGuid.an00[0], tGuid.an00[1], tGuid.an00[2], tGuid.an00[3], tGuid.an00[4], tGuid.an00[5], tGuid.an00[6], tGuid.an00[7], tGuid.an00[8], tGuid.an00[9], tGuid.an00[10], tGuid.an00[11], tGuid.an00[12], tGuid.an00[13], tGuid.an00[14], tGuid.an00[15], cKind, UnitGetClassEx(hItem, __FILE__, __LINE__));
    g_0000000149EA9699 = cKind;
    g_0000000149EA969C = 0;
}
