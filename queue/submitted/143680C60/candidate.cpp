// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143680C60;
struct Object_143680C60_1;
struct Object_143680C60_2;
struct Object_143680C60_3;
struct Object_143680C60
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_143680C60_1
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    unsigned char a18[1];
    unsigned char a19[1];
};
struct Object_143680C60_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143680C60_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};


// 0x0000000143680C60
void* sub_0000000143680C60(void* pArg1, unsigned long long nArg2, unsigned char nArg3, Object_143680C60* pArg4)
{
    Object_143680C60_1* pLocal2 = (Object_143680C60_1*)(&pArg4->nA0);
    Object_143680C60_3* pLocal1 = 0;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    int nLocal4;
    while (pLocal2->n08 < pLocal2->n10)
    {
        if (pLocal2->n00 > 72)
        {
            if (nArg2 < 2)
            {
                if (!pLocal1)
                {
                    return (void*)0xFFFFFFFFFFFFFFFEULL;
                }
                break;
            }
            ((Object_143680C60_2*)nLocal3)->n00 = 13;
            ++nLocal3;
            ((Object_143680C60_2*)nLocal3)->n00 = 10;
            ++nLocal3;
            pLocal2->n00 = 0;
            pLocal1 = (Object_143680C60_3*)(&pLocal1->n02);
            nArg2 -= 2;
        }
        if (nArg2 < 4)
        {
            if (!pLocal1)
            {
                return (void*)0xFFFFFFFFFFFFFFFEULL;
            }
            break;
        }
        if (pLocal2->n10 - pLocal2->n08 < 3)
        {
            break;
        }
        nLocal4 = (char)pLocal2->a18[pLocal2->n08] & 255;
        ++pLocal2->n08;
        nLocal4 = nLocal4 << 8 | (char)pLocal2->a18[pLocal2->n08] & 255;
        ++pLocal2->n08;
        nLocal4 = nLocal4 << 8 | (char)pLocal2->a18[pLocal2->n08] & 255;
        ++pLocal2->n08;
        ((Object_143680C60_2*)nLocal3)->n00 = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 18 & 63];
        ++nLocal3;
        ((Object_143680C60_2*)nLocal3)->n00 = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 12 & 63];
        ++nLocal3;
        ((Object_143680C60_2*)nLocal3)->n00 = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 6 & 63];
        ++nLocal3;
        ((Object_143680C60_2*)nLocal3)->n00 = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 & 63];
        ++nLocal3;
        pLocal1 = (Object_143680C60_3*)(&pLocal1->n04);
        pLocal2->n00 += 4;
        nArg2 -= 4;
    }
    if (nArg3)
    {
        if (nArg2 < 4)
        {
            if (!pLocal1)
            {
                return (void*)0xFFFFFFFFFFFFFFFEULL;
            }
        }
        else
        {
            ((unsigned char*)((void*)nLocal3))[3] = 61;
            ((unsigned char*)((void*)nLocal3))[2] = 61;
            nLocal4 = 0;
            switch ((long long)(pLocal2->n10 - pLocal2->n08))
            {
            case 2:
            {
                nLocal4 = ((char)pLocal2->a19[pLocal2->n08] & 255) << 8;
            }
            case 1:
            {
                nLocal4 |= ((char)pLocal2->a18[pLocal2->n08] & 255) << 16;
                ((unsigned char*)((void*)nLocal3))[0] = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 18 & 63];
                ((unsigned char*)((void*)nLocal3))[1] = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 12 & 63];
                unsigned long long nLocal5 = pLocal2->n08 + 1;
                pLocal2->n08 = nLocal5;
                if (nLocal5 != pLocal2->n10)
                {
                    ((unsigned char*)((void*)nLocal3))[2] = ((unsigned char*)((void*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"))[nLocal4 >> 6 & 63];
                    ++pLocal2->n08;
                }
                pLocal1 = (Object_143680C60_3*)(&pLocal1->n04);
                pLocal2->n00 += 4;
            }
            }
        }
    }
    return pLocal1;
}
