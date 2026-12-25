// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143827290;
struct Object_143827290_1;
struct Object_143827290
{
    char n00;                           // 0x00
};
struct Object_143827290_1
{
    unsigned char n00;                  // 0x00
};


namespace crashy { namespace internal {
// 0x0000000143827290
unsigned long long strlcpy(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    unsigned long long nLocal3 = (unsigned long long)pArg3;
    if (nLocal3)
    {
        --nLocal3;
        if (nLocal3)
        {
            do
            {
                char nLocal4 = ((Object_143827290*)nLocal2)->n00;
                ++nLocal2;
                ((Object_143827290_1*)nLocal1)->n00 = (unsigned char)nLocal4;
                int nLocal5 = nLocal4;
                ++nLocal1;
                if (!nLocal5)
                {
                    break;
                }
                --nLocal3;
            } while (nLocal3);
        }
    }
    if (!nLocal3)
    {
        if (pArg3)
        {
            ((Object_143827290_1*)nLocal1)->n00 = 0;
        }
        int nLocal6;
        while ((nLocal6 = ((Object_143827290*)nLocal2)->n00, ++nLocal2, nLocal6))
        {
        }
    }
    return nLocal2 - (long long)pArg2 - 1;
}
}}
