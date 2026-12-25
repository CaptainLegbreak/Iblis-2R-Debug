// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C24290
int SUNITDMG_RollDamageValueInRange(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg6;
    if (nArg3 > 0)
    {
        nArg2 += (int)(long long)sub_000000014040F460(nArg2, nArg4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 80);
        nArg3 += (int)(long long)sub_000000014040F460(nArg3, nArg5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 81);
        nLocal1 += nArg2;
        if (nArg3 > nArg2)
        {
            nLocal1 += sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 - nArg2);
        }
    }
    return nLocal1 < 0 ? 0 : nLocal1;
}
