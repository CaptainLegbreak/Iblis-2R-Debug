// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D30E0;
struct Object_1418D6860;
struct Object_1418D6860_1;
struct Object_1418D6860
{
    unsigned char n00;                  // 0x00
};
struct Object_1418D6860_1
{
    int n00;                            // 0x00
};

void* sub_00000001418CE400(void*);   // 0x00000001418CE400
// iblis: differs the caller takes 8 bytes
void* sub_00000001418D30E0(Object_1418D30E0*, void*, void*, int, int);   // 0x00000001418D30E0

// 0x00000001418D6860
unsigned long long sub_00000001418D6860(void* pArg1, unsigned long long nArg2, Object_1418D6860_1* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 4;
    int nLocal3;
    while ((nLocal3 = nLocal2, --nLocal2, nLocal3))
    {
        unsigned char nLocal4 = ((Object_1418D6860*)nArg2)->n00;
        ++nArg2;
        unsigned char nLocal5 = nLocal4;
        if (nLocal5 >= 48 && nLocal5 <= 57)
        {
            nLocal5 = (unsigned char)(nLocal5 - 48);
        }
        else
        {
            if (nLocal5 >= 97 && nLocal5 <= 102)
            {
                nLocal5 = (unsigned char)(nLocal5 - 87);
            }
            else
            {
                if (nLocal5 >= 65 && nLocal5 <= 70)
                {
                    nLocal5 = (unsigned char)(nLocal5 - 55);
                }
                else
                {
                    unsigned char nLocal6;
                    return (unsigned long long)sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal6, (void*)nArg2, 17, 0));
                }
            }
        }
        nLocal1 = (nLocal1 << 4) + nLocal5;
    }
    pArg3->n00 = nLocal1;
    return nArg2;
}
