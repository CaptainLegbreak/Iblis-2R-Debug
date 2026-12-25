// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140706D60
void sub_0000000140706D60(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (UnitIsDead((UNIT*)pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
    {
        return;
    }
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
}
