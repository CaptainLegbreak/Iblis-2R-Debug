// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B64240(unsigned char, DRLG_LEVEL*, int, int);   // 0x0000000140B64240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B66190(unsigned char, DRLG_LEVEL*);   // 0x0000000140B66190
// iblis: differs the types here are placeholders, and the code is the same
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char, void*);   // 0x0000000140B662A0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140B8A8F0(unsigned char, void*);   // 0x0000000140B8A8F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B8A990(unsigned char, DRLG_LEVEL*);   // 0x0000000140B8A990
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B8AE00(unsigned char, DRLG_LEVEL*);   // 0x0000000140B8AE00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B8A7E0
void sub_0000000140B8A7E0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 108)
        sub_0000000140B66190(nArg1, pArg2);
    else
    {
        sub_0000000140B66190(nArg1, pArg2);
        DRLGOUTPLACE_PlaceAct1245OutdoorBorders(nArg1, pArg2);
    }
    switch (pArg2->eLevelId)
    {
    case 104:
    case 105:
    case 106:
        sub_0000000140B8A8F0(nArg1, pArg2);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 1, 799);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 2, 799);
        sub_0000000140B64240(nArg1, (DRLG_LEVEL*)pArg2, 3, 799);
        sub_0000000140B8A990(nArg1, (DRLG_LEVEL*)pArg2);
        break;
    case 108:
        sub_0000000140B8AE00(nArg1, (DRLG_LEVEL*)pArg2);
    }
}
