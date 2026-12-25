// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int sub_0000000140AF1E60(void*);   // 0x0000000140AF1E60
int sub_0000000140AF2660(void*);   // 0x0000000140AF2660

// 0x000000014062FDB0
void MISSILE_CltDoZRange(void* pArg1, float fArg2)
{
    int nLocal1 = -sub_0000000140AF1E60(pArg1);
    int nLocal2 = sub_0000000140AF2660(pArg1);
    int nLocal3 = sub_00000001405F1100((UNIT*)pArg1);
    if (nLocal3 < nLocal1 || nLocal3 > nLocal2)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
