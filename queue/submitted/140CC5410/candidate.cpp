// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};


// 0x0000000140CC5410
int sub_0000000140CC5410(UNIT* pArg1)
{
    return CMNACCESS_GetMonsterUnk30(pArg1)->n80;
}
