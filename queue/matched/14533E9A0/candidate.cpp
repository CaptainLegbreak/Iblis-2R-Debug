// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533E9A0;
struct Object_14533E9A0_1;
struct Object_14533E9A0
{
    unsigned char n00;                  // 0x00
};
struct Object_14533E9A0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0

extern unsigned char g_00000001493D63C0[];   // 0x00000001493D63C0

// 0x000000014533E9A0
int sub_000000014533E9A0(unsigned long long nArg1, unsigned long long nArg2)
{
    for (; ; ++nArg1, ++nArg2)
    {
        int nLocal1 = ((Object_14533E9A0*)nArg1)->n00;
        int nLocal2 = ((Object_14533E9A0_1*)nArg2)->n00;
        if (nLocal1 != nLocal2)
        {
            if (nLocal1)
            {
                nLocal1 = g_00000001493D63C0[nLocal1];
                if (!nLocal1 || nLocal1 > 127 || !(((int*)g_00000001493D66C0)[nLocal1 >> 5] & 1 << (nLocal1 & 31)))
                {
                    nLocal1 = -((Object_14533E9A0*)nArg1)->n00;
                }
            }
            if (nLocal2)
            {
                nLocal2 = g_00000001493D63C0[nLocal2];
                if (!nLocal2 || nLocal2 > 127 || !(((int*)g_00000001493D66C0)[nLocal2 >> 5] & 1 << (nLocal2 & 31)))
                {
                    nLocal2 = -((Object_14533E9A0_1*)nArg2)->n00;
                }
            }
            return nLocal1 - nLocal2;
        }
        else
        {
            if (!nLocal1)
            {
                return 0;
            }
        }
    }
}
