// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000144AF78A0
void* sub_0000000144AF78A0(char nArg1)
{
    int nLocal1 = 1;
    if ((nArg1 & 248) == 240)
    {
        nLocal1 = 4;
    }
    else
    {
        if ((nArg1 & 240) == 224)
        {
            nLocal1 = 3;
        }
        else
        {
            if ((nArg1 & 224) == 192)
            {
                nLocal1 = 2;
            }
        }
    }
    return (void*)(long long)nLocal1;
}
