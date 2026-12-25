// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E4530;
struct Object_1436E4530
{
    unsigned char n00;                  // 0x00
};


// 0x00000001436E4530
unsigned long long sub_00000001436E4530(void* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned long long nLocal1 = 0;
    int nLocal2 = nArg3 / 10;
    if (nLocal2)
    {
        nLocal1 = (unsigned long long)sub_00000001436E4530(pArg1, pArg2, nLocal2);
        nArg3 -= nLocal2 * 10;
    }
    if ((void*)nLocal1 < pArg2)
    {
        ((Object_1436E4530*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)(nArg3 + 48);
    }
    ++nLocal1;
    if ((void*)nLocal1 < pArg2)
    {
        ((Object_1436E4530*)((char*)pArg1 + nLocal1))->n00 = 0;
    }
    return nLocal1;
}
