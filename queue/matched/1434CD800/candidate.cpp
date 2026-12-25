// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CD800;
struct Object_1434CD800
{
    unsigned char n00;                  // 0x00
};


// 0x00000001434CD800
unsigned long long sub_00000001434CD800(unsigned long long nArg1)
{
    int nLocal1 = ((Object_1434CD800*)nArg1)->n00;
    ++nArg1;
    int nLocal2 = nLocal1;
    if (nLocal2 >= 192)
    {
        if (nLocal2 < 240)
        {
            ++nArg1;
        }
        else
        {
            if (nLocal2 < 254)
            {
                nArg1 += 2;
            }
            else
            {
                nArg1 += (long long)((nLocal2 & 1) + 3);
            }
        }
    }
    return nArg1;
}
