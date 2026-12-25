// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350EF60;
struct Object_14350EF60_1;
struct Object_14350EF60
{
    unsigned char n00;                  // 0x00
};
struct Object_14350EF60_1
{
    unsigned int n00;                   // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014350EF60
int sub_000000014350EF60(void* pArg1, Object_14350EF60_1* pArg2, void* pArg3, unsigned int nArg4)
{
    void* pLocal1 = pArg1;
    unsigned long long nLocal2 = (unsigned long long)pArg3;
    void* pLocal3 = (void*)(nLocal2 + (unsigned long long)nArg4);
    if (nArg4 < 5)
    {
        return 0;
    }
    unsigned int nLocal4 = ((Object_14350EF60*)nLocal2)->n00 << 24;
    ++nLocal2;
    nLocal4 |= ((Object_14350EF60*)nLocal2)->n00 << 16;
    ++nLocal2;
    nLocal4 |= ((Object_14350EF60*)nLocal2)->n00 << 8;
    ++nLocal2;
    nLocal4 |= ((Object_14350EF60*)nLocal2)->n00;
    ++nLocal2;
    pArg2->n00 = nLocal4;
    while ((void*)nLocal2 < pLocal3)
    {
        unsigned char nLocal5 = ((Object_14350EF60*)nLocal2)->n00;
        ++nLocal2;
        unsigned int nLocal6 = (nLocal5 & 127) + 32;
        nLocal6 = nLocal6 < nLocal4 ? nLocal6 : nLocal4;
        if (nLocal5 & 128)
        {
            memcpy(pLocal1, (const void*)nLocal2, (unsigned long long)nLocal6);
            nLocal2 += (unsigned long long)nLocal6;
        }
        else
        {
            memset(pLocal1, 0, (unsigned long long)nLocal6);
        }
        pLocal1 = &((char*)pLocal1)[nLocal6];
        nLocal4 -= nLocal6;
    }
    return 1;
}
