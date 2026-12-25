// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C3A690
int MISSMODE_SrvHit08_Blaze(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 2;
    if (!pArg3)
    {
        return nLocal1;
    }
    void* pLocal2 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    if (!pLocal2)
    {
        return nLocal1;
    }
    if (pArg3 == pLocal2 && StatsGetState((UNIT*)pLocal2, 13))
    {
        nLocal1 = 0;
    }
    return nLocal1;
}
