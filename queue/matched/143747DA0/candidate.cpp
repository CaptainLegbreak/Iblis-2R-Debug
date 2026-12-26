// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143747DA0;
struct Bits32_0_24 { unsigned int b : 24; };
struct Bits32_24_2 { unsigned int : 24; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_143747DA0
{
    unsigned int n00;                   // 0x00
};

void sub_00000001437494D0(void*, void*, void*);   // 0x00000001437494D0
bool utf32_is_valid(unsigned int);   // 0x0000000143749710

// 0x0000000143747DA0
void* sub_0000000143747DA0(void* pArg1, unsigned int nArg2, Object_143747DA0* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        if (nArg2 < 128)
        {
            int nLocal1 = 0;
            unsigned char nLocal2 = *(unsigned char*)&nArg2;
            sub_00000001437494D0(pArg1, &nLocal1, &nLocal2);
            return pArg1;
        }
        if (!utf32_is_valid(nArg2))
        {
            int nLocal3 = 3;
            unsigned char nLocal4 = 0;
            sub_00000001437494D0(pArg1, &nLocal3, &nLocal4);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nArg2;
        pArg3->n00 = pArg3->n00 & 0xFCFFFFFF | 0x1000000;
        ((Bits32_28_2*)&pArg3->n00)->b = nArg2 < 0x800 ? 1 : (nArg2 < 0x10000 ? 2 : 3);
        switch (pArg3->n00 >> 28 & 3)
        {
        case 1:
        {
            int nLocal5 = 2;
            unsigned char nLocal6 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 6 | 192);
            sub_00000001437494D0(pArg1, &nLocal5, &nLocal6);
            return pArg1;
        }
        case 2:
        {
            int nLocal7 = 2;
            unsigned char nLocal8 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 12 | 224);
            sub_00000001437494D0(pArg1, &nLocal7, &nLocal8);
            return pArg1;
        }
        case 3:
        {
            int nLocal9 = 2;
            unsigned char nLocal10 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 18 | 240);
            sub_00000001437494D0(pArg1, &nLocal9, &nLocal10);
            return pArg1;
        }
        }
    }
    if ((((Bits32_28_2*)&pArg3->n00)->b = (pArg3->n00 >> 28 & 3) - 1))
    {
        ((Bits32_24_2*)&pArg3->n00)->b = (pArg3->n00 >> 24 & 3) + 1;
        int nLocal11 = 2;
        unsigned char nLocal12 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> (pArg3->n00 >> 28 & 3) * 6 & 63 | 128);
        sub_00000001437494D0(pArg1, &nLocal11, &nLocal12);
        return pArg1;
    }
    pArg3->n00 &= 0xFCFFFFFF;
    int nLocal13 = 0;
    unsigned char nLocal14 = (unsigned char)(pArg3->n00 & 0xFFFFFF & 63 | 128);
    sub_00000001437494D0(pArg1, &nLocal13, &nLocal14);
    return pArg1;
}
