// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533E810;
struct Object_14533E810
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0

// 0x000000014533E810
bool sub_000000014533E810(unsigned long long nArg1, int nArg2)
{
    for (;;)
    {
        unsigned char nLocal1;
        if (nArg2 < 0)
        {
            nLocal1 = ((Object_14533E810*)nArg1)->n00;
            ++nArg1;
            if (!nLocal1)
            {
                break;
            }
        }
        else
        {
            if (!nArg2)
            {
                break;
            }
            --nArg2;
            nLocal1 = ((Object_14533E810*)nArg1)->n00;
            ++nArg1;
            if (!nLocal1)
            {
                continue;
            }
        }
        if (nLocal1 > 127 || !(((int*)g_00000001493D66C0)[nLocal1 >> 5] & 1 << (nLocal1 & 31)))
        {
            return false;
        }
    }
    return true;
}
