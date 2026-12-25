// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double ldexp(double, int);

// 0x00000001441B3EF0
float sub_00000001441B3EF0(int nArg1)
{
    double fLocal1 = (double)(nArg1 & 0x1FFFFF);
    int nLocal2 = nArg1 & 0x80000000;
    int nLocal3 = (nArg1 & 0x7FE00000) >> 21;
    if (nLocal2)
    {
        fLocal1 = -fLocal1;
    }
    return (float)ldexp(fLocal1, nLocal3 - 788);
}
