// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B673D0;
struct Object_140B673D0_1;
struct Object_140B673D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B673D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000140B673D0
void sub_0000000140B673D0(Object_140B673D0_1* pArg1, Object_140B673D0* pArg2, int nArg3, int nArg4)
{
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n08 / 2 - 8 > 0, "ptCurr->nSizeTileX / 2 - GENERIC_ROOM_SIZE > 0");
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n0C / 2 - 8 > 0, "ptCurr->nSizeTileY / 2 - GENERIC_ROOM_SIZE > 0");
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->n08 % 16), "ptCurr->nSizeTileX % 16 == 0");
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->n0C % 16), "ptCurr->nSizeTileY % 16 == 0");
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 1:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 2:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 3:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
        break;
    case 4:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 5:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 6:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 7:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
    }
}
