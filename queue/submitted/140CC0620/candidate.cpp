// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC0620;
struct Object_140CC0620
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};


// 0x0000000140CC0620
void sub_0000000140CC0620(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    Object_140CC0620* pLocal1 = (Object_140CC0620*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    pLocal1->n18 = nArg3;
}
