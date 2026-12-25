// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143832BE0
int sub_0000000143832BE0(long long nArg1, int nArg2)
{
    unsigned char nLocal1 = nArg2 == 0x3000 ? true : false;
    if (nLocal1)
    {
        return 13;
    }
    if (nArg1 > 0)
    {
        return *(int*)&nArg1;
    }
    else
    {
        if (!nArg1)
        {
            unsigned char nLocal2 = !nArg2 ? true : false;
            if (nLocal2)
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            int nLocal3 = 6;
            return 6;
        }
    }
}
