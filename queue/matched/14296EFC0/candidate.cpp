// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14296EFC0;
struct Object_14296EFC0_1;
struct Object_14296EFC0
{
    unsigned char n00;                  // 0x00
};
struct Object_14296EFC0_1
{
    void* p00;                          // 0x00
};


// 0x000000014296EFC0
int sub_000000014296EFC0(void* pArg1, Object_14296EFC0_1* pArg2)
{
    int nLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    char nLocal4;
    unsigned char nLocal3;
    while ((nLocal3 = ((Object_14296EFC0*)nLocal2)->n00, ++nLocal2, nLocal4 = (char)nLocal3, nLocal4))
    {
        if (nLocal4 == 10)
        {
            ++nLocal1;
        }
    }
    --nLocal2;
    if ((char)((unsigned char*)((void*)nLocal2))[0] != 10 && (char)((unsigned char*)((void*)nLocal2))[0] != 13)
    {
        ++nLocal1;
    }
    pArg2->p00 = (void*)nLocal2;
    return nLocal1;
}
