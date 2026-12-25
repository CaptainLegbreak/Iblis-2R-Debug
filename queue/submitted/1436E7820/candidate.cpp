// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E7820;
struct Object_1436E7820_1;
struct Object_1436E7820_2;
struct Object_1436E7820_3;
struct Object_1436E7820
{
    char n00;                           // 0x00
};
struct Object_1436E7820_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E7820_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E7820_3
{
    void* p00;                          // 0x00
};


// 0x00000001436E7820
bool sub_00000001436E7820(unsigned long long nArg1, unsigned long long nArg2, unsigned long long nArg3, Object_1436E7820_3* pArg4)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = 255;
    int nLocal4;
    while (((Object_1436E7820*)nArg1)->n00 && ((Object_1436E7820*)nArg1)->n00 != 61 && (nLocal4 = nLocal3, --nLocal3, nLocal4))
    {
        ((Object_1436E7820_1*)nArg2)->n00 = (unsigned char)((Object_1436E7820*)nArg1)->n00;
        ++nArg2;
        ++nArg1;
    }
    ((Object_1436E7820_1*)nArg2)->n00 = 0;
    int nLocal5 = ((Object_1436E7820*)nArg1)->n00;
    ++nArg1;
    if (nLocal5 != 61)
    {
        return false;
    }
    if (((Object_1436E7820*)nArg1)->n00 == 34)
    {
        ++nArg1;
        nLocal1 = 1;
    }
    nLocal3 = 1023;
    int nLocal6;
    for (; ((Object_1436E7820*)nArg1)->n00 && (nLocal6 = nLocal3, --nLocal3, nLocal6); ++nArg1)
    {
        switch (((Object_1436E7820*)nArg1)->n00)
        {
        case 92:
        {
            if (!nLocal2)
            {
                nLocal2 = 1;
                ((Object_1436E7820_2*)nArg3)->n00 = 92;
                ++nArg3;
                continue;
            }
            break;
        }
        case 44:
        {
            if (!nLocal1)
            {
                nLocal3 = 0;
                continue;
            }
            break;
        }
        case 10:
        case 13:
        {
            nLocal3 = 0;
            continue;
        }
        case 34:
        {
            if (!nLocal2 && nLocal1)
            {
                nLocal3 = 0;
                continue;
            }
        }
        }
        nLocal2 = 0;
        ((Object_1436E7820_2*)nArg3)->n00 = (unsigned char)((Object_1436E7820*)nArg1)->n00;
        ++nArg3;
    }
    ((Object_1436E7820_2*)nArg3)->n00 = 0;
    pArg4->p00 = (void*)nArg1;
    return true;
}
