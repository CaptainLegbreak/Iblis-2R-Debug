// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
unsigned long long StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs eight bytes of the result are used here
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140B1D160
void* sItemModsGetStatList(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2StatListStrc* hStatsList = nullptr;
    if (pArg1)
    {
        hStatsList = (D2StatListStrc*)StatsGetListWithStateOrFlag(pArg1, nArg3, nArg4);
        if (!hStatsList)
        {
            hStatsList = (D2StatListStrc*)sub_0000000140914660(nArg4, 0, 4, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 482));
            sub_0000000140911120(pArg1, hStatsList, 1);
            sub_0000000140914A40(hStatsList, nArg3);
        }
    }
    else
    {
        hStatsList = (D2StatListStrc*)StatsGetListWithStateOrFlag(pArg2, nArg3, nArg4);
        if (!hStatsList)
        {
            hStatsList = (D2StatListStrc*)sub_0000000140914660(nArg4, 0, 4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 493));
            sub_0000000140911120(pArg2, hStatsList, 1);
            sub_0000000140914A40(hStatsList, nArg3);
        }
    }
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    return hStatsList;
}
