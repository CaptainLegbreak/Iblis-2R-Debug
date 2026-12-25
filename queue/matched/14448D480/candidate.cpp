// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double log(double);

// 0x000000014448D480
double sub_000000014448D480(double fArg1)
{
    if (fArg1 > 0.000122)
    {
        double fLocal1 = -log(fArg1);
        return fLocal1 / log(2.0);
    }
    else
    {
        return 13.0;
    }
}
