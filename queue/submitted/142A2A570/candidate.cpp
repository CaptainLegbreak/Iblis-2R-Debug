// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A2A570;
struct Object_142A2A570_1;
struct Object_142A2A570
{
    unsigned char n00;                  // 0x00
};
struct Object_142A2A570_1
{
    char n00;                           // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2A570
int sub_0000000142A2A570(unsigned long long nArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal4;
    unsigned long long nLocal3 = (unsigned long long)(&nLocal4);
    ((Object_142A2A570*)nLocal3)->n00 = 0;
    int nLocal6;
    int nLocal5;
    while ((nLocal5 = ((Object_142A2A570_1*)nArg1)->n00, ++nArg1, nLocal6 = nLocal5, nLocal6))
    {
        if (nLocal6 >= 48 && nLocal6 <= 57)
        {
            int nLocal7 = ((Object_142A2A570*)nLocal3)->n00 * 10 + nLocal6 - 48;
            if (nLocal7 > 255)
            {
                return 0;
            }
            if (!nLocal1)
            {
                ++nLocal2;
                if (nLocal2 > 4)
                {
                    return 0;
                }
                nLocal1 = 1;
            }
            ((Object_142A2A570*)nLocal3)->n00 = (unsigned char)(nLocal7 & 255);
        }
        else
        {
            if (nLocal6 == 46 && nLocal1)
            {
                if (nLocal2 == 4)
                {
                    return 0;
                }
                ++nLocal3;
                ((Object_142A2A570*)nLocal3)->n00 = 0;
                nLocal1 = 0;
            }
            else
            {
                return 0;
            }
        }
    }
    if (nLocal2 < 4)
    {
        return 0;
    }
    memcpy(pArg2, &nLocal4, 4);
    return 1;
}
