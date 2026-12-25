// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E16E70;
struct Object_142E16E70_1;
struct Object_142E16E70
{
    unsigned char n00;                  // 0x00
};
struct Object_142E16E70_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142E16E70
void* sub_0000000142E16E70(void* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned char nLocal1 = 0;
    if (false)
    {
        return memcpy(pArg1, pArg2, (unsigned long long)nArg3 * 12);
    }
    void* pLocal2 = pArg1;
    void* pLocal3 = pArg2;
    long long nLocal4 = 0;
    long long nLocal5 = (unsigned long long)nArg3 * 12;
    for (; nLocal4 < nLocal5; ++nLocal4)
    {
        ((Object_142E16E70*)((char*)pLocal2 + nLocal4))->n00 = ((Object_142E16E70_1*)((char*)pLocal3 + nLocal4))->n00;
    }
}
