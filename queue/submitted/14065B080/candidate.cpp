// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280

// 0x000000014065B080
int sub_000000014065B080(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 <= nArg2)
    {
        return nArg2;
    }
    int nLocal1 = nArg3 - nArg2;
    if (nLocal1 & nLocal1 - 1)
    {
        return nArg2 + SEED_RollRandomNumber((D2SeedStrc*)pArg1) % (unsigned int)nLocal1;
    }
    else
    {
        return nArg2 + (SEED_RollRandomNumber((D2SeedStrc*)pArg1) & nLocal1 - 1);
    }
}
