// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double log(double);

// 0x00000001441DB790
double sub_00000001441DB790(double fArg1, double fArg2)
{
    if (fArg1 > 0.0)
    {
        double fLocal1 = 0.5 * log(fArg2 * fArg1) / 0.6931471805599453;
        if (fLocal1 >= 0.0)
        {
            return fLocal1;
        }
        else
        {
            return 0.0f;
        }
    }
    else
    {
        if (0.0f > fArg1)
        {
            return 1e+32;
        }
        else
        {
            return 0.0f;
        }
    }
}
