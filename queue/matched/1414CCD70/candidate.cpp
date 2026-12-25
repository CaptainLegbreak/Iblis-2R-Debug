// The code of 0x0000000142E16E70 with other addresses and constants; the names are placeholders.
struct Object_1414CCD70;
struct Object_1414CCD70_1;
struct Object_1414CCD70
{
    unsigned char n00;                  // 0x00
};
struct Object_1414CCD70_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001414CCD70
void* sub_00000001414CCD70(void* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned char nLocal1 = 0;
    if (false)
    {
        return memcpy(pArg1, pArg2, (unsigned long long)nArg3 * 64);
    }
    void* pLocal2 = pArg1;
    void* pLocal3 = pArg2;
    long long nLocal4 = 0;
    long long nLocal5 = (unsigned long long)nArg3 * 64;
    for (; nLocal4 < nLocal5; ++nLocal4)
    {
        ((Object_1414CCD70*)((char*)pLocal2 + nLocal4))->n00 = ((Object_1414CCD70_1*)((char*)pLocal3 + nLocal4))->n00;
    }
}
