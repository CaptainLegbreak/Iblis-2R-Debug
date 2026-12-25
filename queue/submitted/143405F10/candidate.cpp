// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143405F10;
struct Object_143405F10_1;
struct Object_143405F10
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_143405F10_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10

// 0x0000000143405F10
int sub_0000000143405F10(Object_143405F10* pArg1, int nArg2, Object_143405F10_1* pArg3, int nArg4, char nArg5, char nArg6)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    unsigned short nLocal3;
    unsigned short nLocal4;
    void* pLocal5;
    void* pLocal6;
    if (nArg2 < 0 && nArg4 < 0)
    {
        if ((void*)pArg1 == pArg3)
        {
            return 0;
        }
        for (;;)
        {
            nLocal3 = pArg1->n00;
            nLocal4 = pArg3->n00;
            if (nLocal3 != nLocal4)
            {
                break;
            }
            if (!nLocal3)
            {
                return 0;
            }
            pArg1 = (Object_143405F10*)(&pArg1->n02);
            pArg3 = (Object_143405F10_1*)(&pArg3->n02);
        }
        pLocal5 = 0;
        pLocal6 = pLocal5;
    }
    else
    {
        if (nArg5)
        {
            if ((void*)pArg1 == pArg3)
            {
                return 0;
            }
            pLocal6 = (short*)pLocal1 + nArg2;
            for (;;)
            {
                if (pArg1 == pLocal6)
                {
                    return 0;
                }
                nLocal3 = pArg1->n00;
                nLocal4 = pArg3->n00;
                if (nLocal3 != nLocal4)
                {
                    break;
                }
                if (!nLocal3)
                {
                    return 0;
                }
                pArg1 = (Object_143405F10*)(&pArg1->n02);
                pArg3 = (Object_143405F10_1*)(&pArg3->n02);
            }
            pLocal5 = (short*)pLocal2 + nArg2;
        }
        else
        {
            if (nArg2 < 0)
            {
                nArg2 = sub_0000000143403A10(pArg1);
            }
            if (nArg4 < 0)
            {
                nArg4 = sub_0000000143403A10(pArg3);
            }
            int nLocal7;
            if (nArg2 < nArg4)
            {
                nLocal7 = -1;
                pLocal6 = (short*)pLocal1 + nArg2;
            }
            else
            {
                if (nArg2 == nArg4)
                {
                    nLocal7 = 0;
                    pLocal6 = (short*)pLocal1 + nArg2;
                }
                else
                {
                    nLocal7 = 1;
                    pLocal6 = (short*)pLocal1 + nArg4;
                }
            }
            if ((void*)pArg1 == pArg3)
            {
                return nLocal7;
            }
            for (;;)
            {
                if (pArg1 == pLocal6)
                {
                    return nLocal7;
                }
                nLocal3 = pArg1->n00;
                nLocal4 = pArg3->n00;
                if (nLocal3 != nLocal4)
                {
                    break;
                }
                pArg1 = (Object_143405F10*)(&pArg1->n02);
                pArg3 = (Object_143405F10_1*)(&pArg3->n02);
            }
            pLocal6 = (short*)pLocal1 + nArg2;
            pLocal5 = (short*)pLocal2 + nArg4;
        }
    }
    if (nLocal3 >= 0xD800 && nLocal4 >= 0xD800 && nArg6)
    {
        if ((nLocal3 <= 0xDBFF && &pArg1->n02 != pLocal6 && (pArg1->n02 & 0xFFFFFC00) == 0xDC00) || ((nLocal3 & 0xFFFFFC00) == 0xDC00 && pLocal1 != pArg1 && (*(unsigned short*)((char*)pArg1 + -2) & 0xFFFFFC00) == 0xD800))
        {
        }
        else
        {
            nLocal3 = (unsigned short)(nLocal3 - 0x2800);
        }
        if ((nLocal4 <= 0xDBFF && &pArg3->n02 != pLocal5 && (pArg3->n02 & 0xFFFFFC00) == 0xDC00) || ((nLocal4 & 0xFFFFFC00) == 0xDC00 && pLocal2 != pArg3 && (*(unsigned short*)((char*)pArg3 + -2) & 0xFFFFFC00) == 0xD800))
        {
        }
        else
        {
            nLocal4 = (unsigned short)(nLocal4 - 0x2800);
        }
    }
    return nLocal3 - nLocal4;
}
