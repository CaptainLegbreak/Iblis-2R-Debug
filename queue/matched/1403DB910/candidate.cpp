// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


double sub_00000001403DDEF0(int);   // 0x00000001403DDEF0

// 0x00000001403DB910
double sub_00000001403DB910(double fArg1, int nArg2)
{
    if (nArg2 < -308)
    {
        return 0.0f;
    }
    else
    {
        if (nArg2 >= 0)
        {
            return fArg1 * sub_00000001403DDEF0(nArg2);
        }
        else
        {
            return fArg1 / sub_00000001403DDEF0(-nArg2);
        }
    }
}
