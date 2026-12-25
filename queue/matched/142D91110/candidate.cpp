// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D91110;
struct Object_142D91110
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060

// 0x0000000142D91110
void sub_0000000142D91110(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4, unsigned int nArg5)
{
    void* pLocal1 = (void*)0xAAAAAAAAF81FF81FULL;
    void* pLocal2 = 0;
    void* pLocal3 = (void*)8;
    unsigned long long nLocal4 = (unsigned long long)(nArg3 / (unsigned int)sub_00000001433C8060(57));
    void* pLocal5 = (void*)(nLocal4 / 8);
    Object_142D91110* pLocal6 = (Object_142D91110*)pArg2;
    unsigned long long nLocal7 = 0;
    for (; nLocal7 < (unsigned long long)nArg5; ++nLocal7)
    {
        unsigned long long nLocal8 = 0;
        for (; nLocal8 < nLocal4; ++nLocal8)
        {
            unsigned long long nLocal9 = 0;
            for (; nLocal9 < nLocal4; ++nLocal9)
            {
                if (nLocal8 / (unsigned long long)pLocal5 % 2 == nLocal9 / (unsigned long long)pLocal5 % 2)
                {
                    pLocal6->p00 = (void*)0xAAAAAAAAF81FF81FULL;
                    pLocal6 = (Object_142D91110*)(&pLocal6->n08);
                }
                else
                {
                    pLocal6->p00 = 0;
                    pLocal6 = (Object_142D91110*)(&pLocal6->n08);
                }
            }
        }
    }
}
