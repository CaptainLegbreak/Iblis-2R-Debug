// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340A930;
struct Object_14340A930_1;
struct Object_14340A930_2;
struct Object_14340A930_3;
struct Object_14340A930
{
    int n00;                            // 0x00
};
struct Object_14340A930_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14340A930_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14340A930_3
{
    int n00;                            // 0x00
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10
int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0

// 0x000000014340A930
void* sub_000000014340A930(void* pArg1, int nArg2, Object_14340A930_3* pArg3, Object_14340A930_1* pArg4, int nArg5, Object_14340A930* pArg6)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned long long nLocal3 = (unsigned long long)pArg1;
    void* pLocal4 = (void*)(nLocal3 + (long long)nArg2);
    if ((char)sub_000000014340D4A0(pArg6->n00))
    {
        return 0;
    }
    if ((!pArg4 && nArg5) || nArg5 < -1 || (!pArg1 && nArg2) || nArg2 < 0)
    {
        pArg6->n00 = 1;
        return 0;
    }
    if (nArg5 == -1)
    {
        while ((nLocal2 = pArg4->n00, nLocal2 <= 127) && nLocal2 && (void*)nLocal3 < pLocal4)
        {
            ((Object_14340A930_2*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
            ++nLocal3;
            pArg4 = (Object_14340A930_1*)(&pArg4->n02);
        }
        if (!nLocal2)
        {
            nLocal1 = (int)(nLocal3 - (long long)pArg1);
            if (pArg3)
            {
                pArg3->n00 = nLocal1;
            }
            sub_0000000143406590((unsigned char*)pArg1, nArg2, nLocal1, (int*)pArg6);
            return pArg1;
        }
        nArg5 = sub_0000000143403A10(pArg4);
    }
    void* pLocal5 = pArg4 ? (short*)pArg4 + nArg5 : 0;
    for (;;)
    {
        int nLocal6 = (int)(long long)((char*)pLocal4 - nLocal3);
        nArg5 = (int)((long long)((char*)pLocal5 - (char*)pArg4) >> 1);
        if (nLocal6 >= nArg5 && nArg5 > 0 && pArg4->n00 <= 127)
        {
            void* pLocal7 = pArg4;
            while (pArg4 < pLocal5 && (nLocal2 = pArg4->n00, nLocal2 <= 127) && nLocal2)
            {
                ((Object_14340A930_2*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                ++nLocal3;
                pArg4 = (Object_14340A930_1*)(&pArg4->n02);
            }
            int nLocal8 = (int)((long long)((char*)pArg4 - (char*)pLocal7) >> 1);
            nLocal6 -= nLocal8;
            nArg5 -= nLocal8;
        }
        nLocal6 = nLocal6 / 3;
        if (nLocal6 > nArg5)
        {
            nLocal6 = nArg5;
        }
        if (nLocal6 < 3)
        {
            break;
        }
        do
        {
            unsigned int nLocal9 = pArg4->n00;
            pArg4 = (Object_14340A930_1*)(&pArg4->n02);
            nLocal2 = nLocal9;
            if (nLocal2 <= 127 && nLocal2)
            {
                ((Object_14340A930_2*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                ++nLocal3;
            }
            else
            {
                if (nLocal2 <= 0x7FF)
                {
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 6 | 192);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                    ++nLocal3;
                }
                else
                {
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 12 | 224);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                    ++nLocal3;
                }
            }
            --nLocal6;
        } while (nLocal6 > 0);
    }
    while (pArg4 < pLocal5)
    {
        unsigned int nLocal10 = pArg4->n00;
        pArg4 = (Object_14340A930_1*)(&pArg4->n02);
        nLocal2 = nLocal10;
        if (nLocal2 <= 127 && nLocal2)
        {
            if ((void*)nLocal3 < pLocal4)
            {
                ((Object_14340A930_2*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
                ++nLocal3;
            }
            else
            {
                nLocal1 = 1;
                break;
            }
        }
        else
        {
            if (nLocal2 <= 0x7FF)
            {
                if ((long long)((char*)pLocal4 - nLocal3) >= 2)
                {
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 6 | 192);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                    ++nLocal3;
                }
                else
                {
                    nLocal1 = 2;
                    break;
                }
            }
            else
            {
                if ((long long)((char*)pLocal4 - nLocal3) >= 3)
                {
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 12 | 224);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 >> 6 & 63 | 128);
                    ++nLocal3;
                    ((Object_14340A930_2*)nLocal3)->n00 = (unsigned char)(nLocal2 & 63 | 128);
                    ++nLocal3;
                }
                else
                {
                    nLocal1 = 3;
                    break;
                }
            }
        }
    }
    while (pArg4 < pLocal5)
    {
        unsigned int nLocal11 = pArg4->n00;
        pArg4 = (Object_14340A930_1*)(&pArg4->n02);
        nLocal2 = nLocal11;
        if (nLocal2 <= 127 && nLocal2)
        {
            ++nLocal1;
        }
        else
        {
            if (nLocal2 <= 0x7FF)
            {
                nLocal1 += 2;
            }
            else
            {
                nLocal1 += 3;
            }
        }
    }
    nLocal1 += (int)(nLocal3 - (long long)pArg1);
    if (pArg3)
    {
        pArg3->n00 = nLocal1;
    }
    sub_0000000143406590((unsigned char*)pArg1, nArg2, nLocal1, (int*)pArg6);
    return pArg1;
}
