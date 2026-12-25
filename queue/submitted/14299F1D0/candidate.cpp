// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299F1D0;
struct Object_14299F1D0_1;
struct Object_14299F1D0
{
    unsigned char n00;                  // 0x00
};
struct Object_14299F1D0_1
{
    unsigned int n00;                   // 0x00
};


// 0x000000014299F1D0
int sub_000000014299F1D0(Object_14299F1D0_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = 0xFFFFFFFF;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    if (!(((Object_14299F1D0*)nLocal2)->n00 & 128))
    {
        unsigned int nLocal3 = ((Object_14299F1D0*)nLocal2)->n00;
        ++nLocal2;
        nLocal1 = nLocal3;
        pArg1->n00 = nLocal1;
        return 1;
    }
    if ((((Object_14299F1D0*)nLocal2)->n00 & 224) == 192)
    {
        pArg1->n00 = 0xFFFD;
        if (pArg3 && (long long)((char*)pArg3 - nLocal2) < 2)
        {
            return 1;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 < 194)
        {
            return 2;
        }
        int nLocal4 = ((Object_14299F1D0*)nLocal2)->n00 & 31;
        ++nLocal2;
        nLocal1 = nLocal4 << 6;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 2;
        }
        int nLocal5 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal5;
        pArg1->n00 = nLocal1;
        return 2;
    }
    if ((((Object_14299F1D0*)nLocal2)->n00 & 240) == 224)
    {
        pArg1->n00 = 0xFFFD;
        if (pArg3 && (long long)((char*)pArg3 - nLocal2) < 3)
        {
            return 1;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 == 224 && (((unsigned char*)((void*)nLocal2))[1] < 160 || ((unsigned char*)((void*)nLocal2))[1] > 191))
        {
            return 3;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 == 237 && ((unsigned char*)((void*)nLocal2))[1] > 159)
        {
            return 3;
        }
        int nLocal6 = ((Object_14299F1D0*)nLocal2)->n00 & 15;
        ++nLocal2;
        nLocal1 = nLocal6 << 12;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 3;
        }
        int nLocal7 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal7 << 6;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 3;
        }
        int nLocal8 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal8;
        pArg1->n00 = nLocal1;
        return 3;
    }
    if ((((Object_14299F1D0*)nLocal2)->n00 & 248) == 240)
    {
        pArg1->n00 = 0xFFFD;
        if (pArg3 && (long long)((char*)pArg3 - nLocal2) < 4)
        {
            return 1;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 > 244)
        {
            return 4;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 == 240 && (((unsigned char*)((void*)nLocal2))[1] < 144 || ((unsigned char*)((void*)nLocal2))[1] > 191))
        {
            return 4;
        }
        if (((Object_14299F1D0*)nLocal2)->n00 == 244 && ((unsigned char*)((void*)nLocal2))[1] > 143)
        {
            return 4;
        }
        int nLocal9 = ((Object_14299F1D0*)nLocal2)->n00 & 7;
        ++nLocal2;
        nLocal1 = nLocal9 << 18;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 4;
        }
        int nLocal10 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal10 << 12;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 4;
        }
        int nLocal11 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal11 << 6;
        if ((((Object_14299F1D0*)nLocal2)->n00 & 192) != 128)
        {
            return 4;
        }
        int nLocal12 = ((Object_14299F1D0*)nLocal2)->n00 & 63;
        ++nLocal2;
        nLocal1 += nLocal12;
        if ((nLocal1 & 0xFFFFF800) == 0xD800)
        {
            return 4;
        }
        if (nLocal1 > 0xFFFF)
        {
            nLocal1 = 0xFFFD;
        }
        pArg1->n00 = nLocal1;
        return 4;
    }
    pArg1->n00 = 0;
    return 0;
}
