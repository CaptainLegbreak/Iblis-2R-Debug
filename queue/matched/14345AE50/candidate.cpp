// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double modf(double, double*);

// 0x000000014345AE50
double sub_000000014345AE50(double fArg1, void* pArg2)
{
    return modf(fArg1, (double*)pArg2);
}
