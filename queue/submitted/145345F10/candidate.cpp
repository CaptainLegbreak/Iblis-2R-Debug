// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145345F10;
struct Object_145345F10_1;
struct Object_145345F10
{
    unsigned char n00;                  // 0x00
};
struct Object_145345F10_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000145345F10
int sub_0000000145345F10(unsigned long long nArg1, unsigned long long nArg2)
{
    if (!nArg1)
    {
        if (!nArg2)
        {
            return 0;
        }
        else
        {
            return -1;
        }
    }
    else
    {
        if (!nArg2)
        {
            return 1;
        }
        else
        {
            for (;;)
            {
                unsigned char nLocal1 = ((Object_145345F10*)nArg1)->n00;
                unsigned char nLocal2 = ((Object_145345F10_1*)nArg2)->n00;
                if (!nLocal1)
                {
                    if (!nLocal2)
                    {
                        return 0;
                    }
                    else
                    {
                        return -1;
                    }
                }
                else
                {
                    if (!nLocal2)
                    {
                        return 1;
                    }
                    else
                    {
                        int nLocal3 = sub_0000000145345910((char)nLocal1);
                        int nLocal4 = nLocal3 - sub_0000000145345910((char)nLocal2);
                        if (nLocal4)
                        {
                            return nLocal4;
                        }
                    }
                }
                ++nArg1;
                ++nArg2;
            }
        }
    }
}
