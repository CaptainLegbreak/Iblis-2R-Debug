// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A43EB0(UNIT*);   // 0x0000000140A43EB0
int D2GAME_SendPacket0x9C(void*, void*, unsigned char, int, int);   // 0x0000000140C7DFA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C7CEF0
void D2GAME_SendP0x9C_ItemAction_PutInBelt(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = sub_0000000140A43EB0((UNIT*)pArg3);
    int nLocal2 = UnitGetGameX((UNIT*)pArg3);
    sub_00000001409F6C50((UNIT*)pArg3, nLocal1);
    D2GAME_SendPacket0x9C(pArg1, pArg3, 14, nArg4, 0);
    sub_00000001409F6C50((UNIT*)pArg3, nLocal2);
}
