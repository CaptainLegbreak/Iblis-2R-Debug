// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140BE9480
int PLRMODE_IsOtherPlayerOrMinion(void* pArg1, void* pArg2)
{
    if (pArg1 && pArg2 && !UnitGetType((UNIT*)pArg1) && pArg1 != pArg2)
    {
        if (!UnitGetType((UNIT*)pArg2))
        {
            return 1;
        }
        if (UnitGetType((UNIT*)pArg2) == 1)
        {
            void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
            if (pLocal1 && !UnitGetType((UNIT*)pLocal1) && pLocal1 != pArg1)
            {
                return 1;
            }
        }
    }
    return 0;
}
