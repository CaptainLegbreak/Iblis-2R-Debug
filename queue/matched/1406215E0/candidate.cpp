// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670

// 0x00000001406215E0
void MISSILE_CltDoFrameFloor(void* pArg1, float fArg2)
{
    if (MISSILE_GetFramesLeft((UNIT*)pArg1) < 100)
    {
        sub_0000000140AF0560((UNIT*)pArg1, 500);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
