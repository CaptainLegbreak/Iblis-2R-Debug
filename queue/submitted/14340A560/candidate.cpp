// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14340A560;
struct Object_14340A560_1;
struct Object_14340A560_2;
struct Object_14340A560_3;
struct Object_14340A560_4;
struct Object_14340A560_5;
struct Object_14340A560
{
    int n00;                            // 0x00
};
struct Object_14340A560_1
{
    int n00;                            // 0x00
};
struct Object_14340A560_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14340A560_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14340A560_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14340A560_5
{
    int n00;                            // 0x00
};

int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0

// 0x000000014340A560
void* sub_000000014340A560(void* pArg1, int nArg2, Object_14340A560_5* pArg3, Object_14340A560_2* pArg4, int nArg5, int nArg6, Object_14340A560_1* pArg7, Object_14340A560* pArg8)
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
    Object_14340A560_3* pLocal1 = (Object_14340A560_3*)pArg1;
    void* pLocal2 = pArg1 ? (short*)pArg1 + nArg2 : 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5;
    Object_14340A560_4* pLocal6;
    if (nArg5 < 0)
    {
        while ((nLocal5 = pArg4->n00, nLocal5) && ((unsigned int)nLocal5 < 0xD800 || (nLocal5 >= 0xE000 && nLocal5 <= 0xFFFF)))
        {
            pArg4 = (Object_14340A560_2*)(&pArg4->n04);
            if (pLocal1 < pLocal2)
            {
                pLocal1->n00 = *(unsigned short*)((char*)&nLocal5 + 0);
                pLocal1 = (Object_14340A560_3*)(&pLocal1->n02);
            }
            else
            {
                ++nLocal3;
            }
        }
        pLocal6 = (Object_14340A560_4*)pArg4;
        if (nLocal5)
        {
            while ((pLocal6 = (Object_14340A560_4*)(&pLocal6->n04), pLocal6->n00))
            {
            }
        }
    }
    else
    {
        pLocal6 = pArg4 ? (Object_14340A560_4*)((int*)pArg4 + nArg5) : 0;
    }
    while ((void*)pArg4 < pLocal6)
    {
        int nLocal7 = pArg4->n00;
        pArg4 = (Object_14340A560_2*)(&pArg4->n04);
        nLocal5 = nLocal7;
        do
        {
            if ((unsigned int)nLocal5 < 0xD800 || (nLocal5 >= 0xE000 && nLocal5 <= 0xFFFF))
            {
                if (pLocal1 < pLocal2)
                {
                    pLocal1->n00 = *(unsigned short*)((char*)&nLocal5 + 0);
                    pLocal1 = (Object_14340A560_3*)(&pLocal1->n02);
                }
                else
                {
                    ++nLocal3;
                }
                break;
                continue;
            }
            if (nLocal5 >= 0x10000 && nLocal5 <= 0x10FFFF)
            {
                if (pLocal1 && &pLocal1->n04 <= pLocal2)
                {
                    pLocal1->n00 = (unsigned short)((nLocal5 >> 10) + 0xD7C0);
                    pLocal1 = (Object_14340A560_3*)(&pLocal1->n02);
                    pLocal1->n00 = (unsigned short)(nLocal5 & 1023 | 0xDC00);
                    pLocal1 = (Object_14340A560_3*)(&pLocal1->n02);
                }
                else
                {
                    nLocal3 += 2;
                }
                break;
                continue;
            }
            nLocal5 = nArg6;
            if (nLocal5 < 0)
            {
                pArg8->n00 = 10;
                return 0;
                continue;
            }
            ++nLocal4;
        } while (true);
    }
    nLocal3 += (int)((long long)((char*)pLocal1 - (char*)pArg1) >> 1);
    if (pArg3)
    {
        pArg3->n00 = nLocal3;
    }
    if (pArg7)
    {
        pArg7->n00 = nLocal4;
    }
    sub_00000001434064F0((short*)pArg1, nArg2, nLocal3, (int*)pArg8);
    return pArg1;
}
