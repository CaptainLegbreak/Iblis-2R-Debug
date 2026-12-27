// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct UNIT;

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
void AIUTIL_ToggleAiControlFlag(void*, unsigned short, int);   // 0x0000000140E905A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CB44F0
void sub_0000000140CB44F0(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) == 1 && sub_00000001409136A0((UNIT*)pArg1) != 2)
    {
        void* pLocal1 = CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
        if (pLocal1)
        {
            AIUTIL_ToggleAiControlFlag(pLocal1, 8, 1);
        }
    }
}
