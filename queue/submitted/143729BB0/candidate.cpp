// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143729BB0;
struct Object_143729BB0_1;
struct Object_143729BB0
{
    void* p00;                          // 0x00
};
struct Object_143729BB0_1
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143729BB0
bool sub_0000000143729BB0(Object_143729BB0* pArg1)
{
    if (pArg1->p00 != (void*)0xFFFFFFFFFFFF00LL)
    {
        return false;
    }
    unsigned char nLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < 128; ++nLocal3)
    {
        int nLocal4 = ((Object_143729BB0_1*)nLocal2)->n00;
        ++nLocal2;
        nLocal1 = (unsigned char)(nLocal1 + nLocal4);
    }
    if (nLocal1)
    {
        return false;
    }
    return true;
}
