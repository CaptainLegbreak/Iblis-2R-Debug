// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340A1B0;
struct Object_14340A1B0_1;
struct Object_14340A1B0_2;
struct Object_14340A1B0_3;
struct Object_14340A1B0_4;
struct Object_14340A1B0_5;
struct Object_14340A1B0
{
    int n00;                            // 0x00
};
struct Object_14340A1B0_1
{
    int n00;                            // 0x00
};
struct Object_14340A1B0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14340A1B0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14340A1B0_4
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14340A1B0_5
{
    int n00;                            // 0x00
};

int sub_0000000143406630(int*, int, int, int*);   // 0x0000000143406630
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0

// 0x000000014340A1B0
void* sub_000000014340A1B0(void* pArg1, int nArg2, Object_14340A1B0_5* pArg3, Object_14340A1B0_2* pArg4, int nArg5, int nArg6, Object_14340A1B0_1* pArg7, Object_14340A1B0* pArg8)
{
    if ((char)sub_000000014340D4A0(pArg8->n00))
    {
        return 0;
    }
    if ((!pArg4 && nArg5) || nArg5 < -1 || nArg2 < 0 || (!pArg1 && nArg2 > 0) || nArg6 > 0x10FFFF || (nArg6 & 0xFFFFF800) == 0xD800)
    {
        pArg8->n00 = 1;
        return 0;
    }
    if (pArg7)
    {
        pArg7->n00 = 0;
    }
    Object_14340A1B0_3* pLocal1 = (Object_14340A1B0_3*)pArg1;
    void* pLocal2 = pArg1 ? (int*)pArg1 + nArg2 : 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5;
    Object_14340A1B0_4* pLocal6;
    if (nArg5 < 0)
    {
        while ((nLocal5 = pArg4->n00, nLocal5) && (nLocal5 & 0xFFFFF800) != 0xD800)
        {
            pArg4 = (Object_14340A1B0_2*)(&pArg4->n02);
            if (pLocal1 < pLocal2)
            {
                pLocal1->n00 = nLocal5;
                pLocal1 = (Object_14340A1B0_3*)(&pLocal1->n04);
            }
            else
            {
                ++nLocal3;
            }
        }
        pLocal6 = (Object_14340A1B0_4*)pArg4;
        if (nLocal5)
        {
            while ((pLocal6 = (Object_14340A1B0_4*)(&pLocal6->n02), pLocal6->n00))
            {
            }
        }
    }
    else
    {
        pLocal6 = pArg4 ? (Object_14340A1B0_4*)((short*)pArg4 + nArg5) : 0;
    }
    while ((void*)pArg4 < pLocal6)
    {
        int nLocal7 = pArg4->n00;
        pArg4 = (Object_14340A1B0_2*)(&pArg4->n02);
        nLocal5 = nLocal7;
        if ((nLocal5 & 0xFFFFF800) != 0xD800)
        {
        }
        else
        {
            unsigned short nLocal8;
            if (!(nLocal5 & 0x400) && (void*)pArg4 < pLocal6 && (nLocal8 = pArg4->n00, (nLocal8 & 0xFFFFFC00) == 0xDC00))
            {
                pArg4 = (Object_14340A1B0_2*)(&pArg4->n02);
                nLocal5 = (nLocal5 << 10) + nLocal8 - 0x35FDC00;
            }
            else
            {
                nLocal5 = nArg6;
                if (nLocal5 < 0)
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                else
                {
                    ++nLocal4;
                }
            }
        }
        if (pLocal1 < pLocal2)
        {
            pLocal1->n00 = nLocal5;
            pLocal1 = (Object_14340A1B0_3*)(&pLocal1->n04);
        }
        else
        {
            ++nLocal3;
        }
    }
    nLocal3 += (int)((long long)((char*)pLocal1 - (char*)pArg1) >> 2);
    if (pArg3)
    {
        pArg3->n00 = nLocal3;
    }
    if (pArg7)
    {
        pArg7->n00 = nLocal4;
    }
    sub_0000000143406630((int*)pArg1, nArg2, nLocal3, (int*)pArg8);
    return pArg1;
}
