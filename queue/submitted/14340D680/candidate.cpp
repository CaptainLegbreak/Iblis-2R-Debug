// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340D680;
struct Object_14340D680_1;
struct Object_14340D680
{
    int n00;                            // 0x00
};
struct Object_14340D680_1
{
    unsigned char n00;                  // 0x00
};


// 0x000000014340D680
int sub_000000014340D680(unsigned long long nArg1, Object_14340D680* pArg2)
{
    int nLocal1;
    if (pArg2)
    {
        nLocal1 = pArg2->n00;
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    nLocal1 = 1;
    unsigned char nLocal2 = ((Object_14340D680_1*)nArg1)->n00;
    ++nArg1;
    char nLocal3 = (char)nLocal2;
    if (nLocal3 == 116 || nLocal3 == 84)
    {
        unsigned char nLocal4 = ((Object_14340D680_1*)nArg1)->n00;
        ++nArg1;
        nLocal3 = (char)nLocal4;
        if (nLocal3 == 117 || nLocal3 == 85)
        {
            unsigned char nLocal5 = ((Object_14340D680_1*)nArg1)->n00;
            ++nArg1;
            nLocal3 = (char)nLocal5;
        }
        if (nLocal3 == 114 || nLocal3 == 82)
        {
            nLocal3 = (char)((Object_14340D680_1*)nArg1)->n00;
            if (nLocal3 == 95 || nLocal3 == 45 || !nLocal3)
            {
                nLocal1 = 2;
            }
        }
    }
    else
    {
        if (nLocal3 == 97 || nLocal3 == 65)
        {
            unsigned char nLocal6 = ((Object_14340D680_1*)nArg1)->n00;
            ++nArg1;
            nLocal3 = (char)nLocal6;
            if (nLocal3 == 122 || nLocal3 == 90)
            {
                unsigned char nLocal7 = ((Object_14340D680_1*)nArg1)->n00;
                ++nArg1;
                nLocal3 = (char)nLocal7;
                if (nLocal3 == 101 || nLocal3 == 69)
                {
                    nLocal3 = (char)((Object_14340D680_1*)nArg1)->n00;
                }
                if (nLocal3 == 95 || nLocal3 == 45 || !nLocal3)
                {
                    nLocal1 = 2;
                }
            }
        }
        else
        {
            if (nLocal3 == 108 || nLocal3 == 76)
            {
                unsigned char nLocal8 = ((Object_14340D680_1*)nArg1)->n00;
                ++nArg1;
                nLocal3 = (char)nLocal8;
                if (nLocal3 == 105 || nLocal3 == 73)
                {
                    unsigned char nLocal9 = ((Object_14340D680_1*)nArg1)->n00;
                    ++nArg1;
                    nLocal3 = (char)nLocal9;
                }
                if (nLocal3 == 116 || nLocal3 == 84)
                {
                    nLocal3 = (char)((Object_14340D680_1*)nArg1)->n00;
                    if (nLocal3 == 95 || nLocal3 == 45 || !nLocal3)
                    {
                        nLocal1 = 3;
                    }
                }
            }
            else
            {
                if (nLocal3 == 101 || nLocal3 == 69)
                {
                    unsigned char nLocal10 = ((Object_14340D680_1*)nArg1)->n00;
                    ++nArg1;
                    nLocal3 = (char)nLocal10;
                    if (nLocal3 == 108 || nLocal3 == 76)
                    {
                        unsigned char nLocal11 = ((Object_14340D680_1*)nArg1)->n00;
                        ++nArg1;
                        nLocal3 = (char)nLocal11;
                        if (nLocal3 == 108 || nLocal3 == 76)
                        {
                            nLocal3 = (char)((Object_14340D680_1*)nArg1)->n00;
                        }
                        if (nLocal3 == 95 || nLocal3 == 45 || !nLocal3)
                        {
                            nLocal1 = 4;
                        }
                    }
                }
                else
                {
                    if (nLocal3 == 110 || nLocal3 == 78)
                    {
                        unsigned char nLocal12 = ((Object_14340D680_1*)nArg1)->n00;
                        ++nArg1;
                        nLocal3 = (char)nLocal12;
                        if (nLocal3 == 108 || nLocal3 == 76)
                        {
                            unsigned char nLocal13 = ((Object_14340D680_1*)nArg1)->n00;
                            ++nArg1;
                            nLocal3 = (char)nLocal13;
                            if (nLocal3 == 100 || nLocal3 == 68)
                            {
                                nLocal3 = (char)((Object_14340D680_1*)nArg1)->n00;
                            }
                            if (nLocal3 == 95 || nLocal3 == 45 || !nLocal3)
                            {
                                nLocal1 = 5;
                            }
                        }
                    }
                }
            }
        }
    }
    if (pArg2)
    {
        pArg2->n00 = nLocal1;
    }
    return nLocal1;
}
