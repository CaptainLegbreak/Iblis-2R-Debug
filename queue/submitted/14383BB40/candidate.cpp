// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double ldexp(double, int);

// 0x000000014383BB40
float sub_000000014383BB40(float fArg1, int nArg2)
{
    return (float)ldexp((double)fArg1, nArg2);
}
