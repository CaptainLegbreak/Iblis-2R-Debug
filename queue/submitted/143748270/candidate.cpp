// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143748270;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143748270
{
    unsigned int n00;                   // 0x00
};

void sub_00000001437493B0(void*, void*, void*);   // 0x00000001437493B0
void sub_0000000143749530(void*, void*, void*);   // 0x0000000143749530
bool sub_0000000143749690(unsigned short);   // 0x0000000143749690
bool utf32_is_valid(unsigned int);   // 0x0000000143749710

// 0x0000000143748270
void* sub_0000000143748270(void* pArg1, unsigned int nArg2, Object_143748270* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        if (!utf32_is_valid(nArg2))
        {
            int nLocal1 = 3;
            alignas(2) unsigned short nLocal2 = 0;
            sub_0000000143749530(pArg1, &nLocal1, &nLocal2);
            return pArg1;
        }
        if (nArg2 < 0x10000)
        {
            if (sub_0000000143749690(*(unsigned short*)&nArg2))
            {
                int nLocal3 = 3;
                alignas(2) unsigned short nLocal4 = 0;
                sub_0000000143749530(pArg1, &nLocal3, &nLocal4);
                return pArg1;
            }
            int nLocal5 = 0;
            unsigned short nLocal6 = *(unsigned short*)&nArg2;
            sub_0000000143749530(pArg1, &nLocal5, &nLocal6);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nArg2;
        pArg3->n00 = pArg3->n00 & 0xFCFFFFFF | 0x1000000;
        pArg3->n00 = pArg3->n00 & 0xCFFFFFFF | 0x10000000;
        unsigned short nLocal7 = (unsigned short)(((pArg3->n00 & 0xFFFFFF) >> 16) - 1 << 6 | 0xD800 | (pArg3->n00 & 0xFFFFFF & 0xFFFF) >> 10);
        int nLocal8 = 2;
        sub_00000001437493B0(pArg1, &nLocal8, &nLocal7);
        return pArg1;
    }
    pArg3->n00 &= 0xFCFFFFFF;
    pArg3->n00 &= 0xCFFFFFFF;
    int nLocal9 = 0;
    unsigned short nLocal10 = (unsigned short)(pArg3->n00 & 0xFFFFFF & 1023 | 0xDC00);
    sub_0000000143749530(pArg1, &nLocal9, &nLocal10);
    return pArg1;
}
