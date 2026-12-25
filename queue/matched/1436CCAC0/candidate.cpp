// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CCAC0;
struct Object_1436CCAC0_1;
struct Object_1436CCAC0
{
    unsigned char n00;                  // 0x00
};
struct Object_1436CCAC0_1
{
    void* p00;                          // 0x00
};


// 0x00000001436CCAC0
void* sub_00000001436CCAC0(void* pArg1, unsigned long long nArg2, Object_1436CCAC0_1* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal2 = (void*)1;
    unsigned char nLocal3 = 128;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nArg2 && nLocal3 & 128; ++nLocal4)
    {
        nLocal3 = ((Object_1436CCAC0*)((char*)pArg1 + nLocal4))->n00;
        pLocal1 = &((char*)pLocal1)[(long long)(nLocal3 & 127) * (long long)pLocal2];
        pLocal2 = (void*)((long long)pLocal2 * 128);
    }
    if (pArg3)
    {
        pArg3->p00 = (void*)nLocal4;
    }
    return pLocal1;
}
