// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double floor(double);
extern "C" double log(double);
extern "C" double ldexp(double, int);

// 0x00000001441B3F70
int sub_00000001441B3F70(float fArg1)
{
    int nLocal1 = 0;
    if (0.0f > fArg1)
    {
        nLocal1 = (int)0x80000000;
        fArg1 = -fArg1;
    }
    double fLocal4 = (double)(float)log((double)fArg1);
    int nLocal2 = (int)(float)floor(fLocal4 / log(2.0));
    int nLocal3 = (int)(float)floor((double)((float)ldexp((double)fArg1, 20 - nLocal2) + 0.5f));
    nLocal2 = nLocal2 + 768 << 21;
    return nLocal1 | nLocal2 | nLocal3;
}
