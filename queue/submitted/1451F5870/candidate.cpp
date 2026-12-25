// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F5870;
struct Object_1451F5870_1;
struct Object_1451F5870_2;
struct Object_1451F5870_3;
struct Object_1451F5870_4;
struct Object_1451F5870
{
    Object_1451F5870_2* p00;            // 0x00
};
struct Object_1451F5870_1
{
    unsigned long long n00;             // 0x00
};
struct Object_1451F5870_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1451F5870_3
{
    unsigned short n00;                 // 0x00
};
struct Object_1451F5870_4
{
    unsigned char n00;                  // 0x00
};


// 0x00000001451F5870
int sub_00000001451F5870(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1451F5870* pArg5, void* pArg6, void* pArg7, Object_1451F5870_1* pArg8)
{
    Object_1451F5870_3* pLocal1 = (Object_1451F5870_3*)pArg2;
    pArg5->p00 = (Object_1451F5870_2*)pArg3;
    pArg8->n00 = (unsigned long long)pArg6;
    while (pArg5->p00 != pArg4 && (void*)pArg8->n00 != pArg7)
    {
        unsigned short nLocal2 = pArg5->p00->n00;
        unsigned char nLocal3 = 0;
        unsigned int nLocal4;
        if ((unsigned int)pLocal1->n00 > 1)
        {
            if ((unsigned int)nLocal2 < 0xDC00 || (unsigned int)nLocal2 >= 0xE000)
            {
                return 2;
            }
            nLocal4 = pLocal1->n00 << 10 | nLocal2 - 0xDC00;
        }
        else
        {
            if ((unsigned int)nLocal2 >= 0xD800 && (unsigned int)nLocal2 < 0xDC00)
            {
                nLocal4 = nLocal2 - 0xD7C0 << 10;
                nLocal3 = 1;
            }
            else
            {
                nLocal4 = nLocal2;
            }
        }
        unsigned char nLocal5;
        int nLocal6;
        if (nLocal4 < 128)
        {
            nLocal5 = *(unsigned char*)((char*)&nLocal4 + 0);
            nLocal6 = 0;
        }
        else
        {
            if (nLocal4 < 0x800)
            {
                nLocal5 = (unsigned char)(nLocal4 >> 6 | 192);
                nLocal6 = 1;
            }
            else
            {
                if (nLocal4 < 0x10000)
                {
                    nLocal5 = (unsigned char)(nLocal4 >> 12 | 224);
                    nLocal6 = 2;
                }
                else
                {
                    nLocal5 = (unsigned char)(nLocal4 >> 18 | 240);
                    nLocal6 = 3;
                }
            }
        }
        int nLocal7 = nLocal6 < 3 ? nLocal6 + 1 : (nLocal3 ? 1 : 3);
        if ((long long)((char*)pArg7 - pArg8->n00) < (long long)nLocal7)
        {
            break;
        }
        if (!pLocal1->n00 && false)
        {
            if ((long long)((char*)pArg7 - pArg8->n00) < (long long)(nLocal7 + 3))
            {
                break;
            }
            ((Object_1451F5870_4*)pArg8->n00)->n00 = 239;
            ++pArg8->n00;
            ((Object_1451F5870_4*)pArg8->n00)->n00 = 187;
            ++pArg8->n00;
            ((Object_1451F5870_4*)pArg8->n00)->n00 = 191;
            ++pArg8->n00;
        }
        pArg5->p00 = (Object_1451F5870_2*)(&pArg5->p00->n02);
        if (nLocal3 || nLocal6 < 3)
        {
            ((Object_1451F5870_4*)pArg8->n00)->n00 = nLocal5;
            ++pArg8->n00;
            --nLocal7;
        }
        for (; nLocal7 > 0; --nLocal7)
        {
            --nLocal6;
            ((Object_1451F5870_4*)pArg8->n00)->n00 = (unsigned char)(nLocal4 >> nLocal6 * 6 & 63 | 128);
            ++pArg8->n00;
        }
        int nLocal8;
        if (nLocal3)
        {
            nLocal8 = nLocal4 >> 10;
        }
        else
        {
            nLocal8 = 1;
        }
        pLocal1->n00 = *(unsigned short*)((char*)&nLocal8 + 0);
    }
    return pArg3 == pArg5->p00;
}
