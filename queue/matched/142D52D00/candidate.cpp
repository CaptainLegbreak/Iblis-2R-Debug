// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D52D00;
struct Object_142D52D00
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142D52D00
void* sub_0000000142D52D00(unsigned long long nArg1, void* pArg2)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    while ((nLocal1 = ((Object_142D52D00*)nArg1)->n00, ++nArg1, nLocal2 = nLocal1, (char)nLocal2))
    {
        pArg2 = (void*)(((long long)pArg2 ^ (unsigned long long)(unsigned int)nLocal2) * 0x100000001B3LL);
    }
    return pArg2;
}
