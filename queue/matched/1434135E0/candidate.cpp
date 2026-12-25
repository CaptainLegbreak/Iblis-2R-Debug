// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434135E0;
struct Object_1434135E0_1;
struct Object_1434135E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_1434135E0_1
{
    unsigned short n00;                 // 0x00
};


// 0x00000001434135E0
int sub_00000001434135E0(void* pArg1, char nArg2)
{
    Object_1434135E0* pLocal1 = (Object_1434135E0*)pArg1;
    if (nArg2 < 0)
    {
        pLocal1->n0C = pLocal1->n14;
        pLocal1->n1C = (unsigned char)nArg2;
    }
    else
    {
        if (nArg2 > 0)
        {
            pLocal1->n0C = pLocal1->n18;
            pLocal1->n1C = (unsigned char)nArg2;
        }
        else
        {
            nArg2 = (char)pLocal1->n1C;
        }
    }
    int nLocal5;
    if (nArg2 < 0)
    {
        if (pLocal1->n08 < pLocal1->n0C)
        {
            void* pLocal2 = pLocal1->p00;
            int nLocal3 = pLocal1->n0C - 1;
            pLocal1->n0C = nLocal3;
            unsigned long long nLocal4 = (long long)nLocal3 << 1;
            nLocal5 = ((Object_1434135E0_1*)((char*)pLocal2 + nLocal4))->n00;
            if ((nLocal5 & 0xFFFFFC00) == 0xDC00 && pLocal1->n0C > pLocal1->n08)
            {
                unsigned short nLocal6 = ((unsigned short*)pLocal1->p00)[pLocal1->n0C - 1];
                if ((nLocal6 & 0xFFFFFC00) == 0xD800)
                {
                    --pLocal1->n0C;
                    nLocal5 = (nLocal6 << 10) + nLocal5 - 0x35FDC00;
                }
            }
            return nLocal5;
        }
    }
    else
    {
        if (pLocal1->n0C < pLocal1->n10)
        {
            int nLocal7 = ((unsigned short*)pLocal1->p00)[pLocal1->n0C];
            ++pLocal1->n0C;
            nLocal5 = nLocal7;
            if ((nLocal5 & 0xFFFFFC00) == 0xD800 && pLocal1->n0C != pLocal1->n10)
            {
                unsigned short nLocal8 = ((unsigned short*)pLocal1->p00)[pLocal1->n0C];
                if ((nLocal8 & 0xFFFFFC00) == 0xDC00)
                {
                    ++pLocal1->n0C;
                    nLocal5 = (nLocal5 << 10) + nLocal8 - 0x35FDC00;
                }
            }
            return nLocal5;
        }
    }
    return -1;
}
