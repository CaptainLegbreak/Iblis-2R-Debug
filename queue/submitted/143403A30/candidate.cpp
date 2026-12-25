// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143403A30;
struct Object_143403A30
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};


// 0x0000000143403A30
int sub_0000000143403A30(Object_143403A30* pArg1, int nArg2)
{
    if (!pArg1 || nArg2 < -1)
    {
        return 0;
    }
    int nLocal1 = 0;
    if (nArg2 >= 0)
    {
        while (nArg2 > 0)
        {
            ++nLocal1;
            if ((pArg1->n00 & 0xFFFFFC00) == 0xD800 && nArg2 >= 2 && (pArg1->n02 & 0xFFFFFC00) == 0xDC00)
            {
                pArg1 = (Object_143403A30*)(&pArg1->n04);
                nArg2 -= 2;
            }
            else
            {
                pArg1 = (Object_143403A30*)(&pArg1->n02);
                --nArg2;
            }
        }
    }
    else
    {
        for (;;)
        {
            unsigned short nLocal2 = pArg1->n00;
            pArg1 = (Object_143403A30*)(&pArg1->n02);
            unsigned short nLocal3 = nLocal2;
            if (!nLocal3)
            {
                break;
            }
            ++nLocal1;
            if ((nLocal3 & 0xFFFFFC00) == 0xD800 && (pArg1->n00 & 0xFFFFFC00) == 0xDC00)
            {
                pArg1 = (Object_143403A30*)(&pArg1->n02);
            }
        }
    }
    return nLocal1;
}
