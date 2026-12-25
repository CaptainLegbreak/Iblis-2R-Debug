// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140CC5AF0
bool sub_0000000140CC5AF0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    if (UnitIsDead((UNIT*)pArg2))
    {
        return false;
    }
    return AIGENERAL_GetMinionOwner(pArg2) == pArg1;
}
