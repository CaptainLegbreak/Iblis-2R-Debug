// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DBF20;
struct Object_1433DBF20_2;
struct Object_1433DDC10;
struct Object_1433DB720;
struct Object_1433DB720_1;
struct Object_1433DB720
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1433DB720_1
{
    unsigned short n00;                 // 0x00
};

char sub_00000001433DBF20(Object_1433DBF20*, int, int, char, Object_1433DBF20_2*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(Object_1433DDC10*);   // 0x00000001433DDC10
void sub_00000001433DE0D0(void*, int*, int*);   // 0x00000001433DE0D0

// 0x00000001433DB720
void* sub_00000001433DB720(void* pArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 1 || !sub_00000001433DBF20((Object_1433DBF20*)pArg1, -1, -1, 1, 0, 0))
    {
        return pArg1;
    }
    sub_00000001433DE0D0(pArg1, &nArg2, &nArg3);
    if (nArg3 <= 1)
    {
        return pArg1;
    }
    Object_1433DB720* pLocal1 = (Object_1433DB720*)((short*)sub_00000001433DDC10((Object_1433DDC10*)pArg1) + nArg2);
    Object_1433DB720_1* pLocal2 = (Object_1433DB720_1*)((char*)pLocal1 + -2 + (long long)nArg3 * 2);
    char nLocal3 = 0;
    unsigned short nLocal4;
    do
    {
        nLocal4 = pLocal1->n00;
        nLocal3 |= (char)((nLocal4 & 0xFFFFFC00) == 0xD800 ? true : false);
        pLocal1->n00 = pLocal2->n00;
        int nLocal5 = pLocal1->n00 & 0xFFFFFC00;
        pLocal1 = (Object_1433DB720*)(&pLocal1->n02);
        nLocal3 |= (char)(nLocal5 == 0xD800 ? true : false);
        pLocal2->n00 = nLocal4;
        pLocal2 = (Object_1433DB720_1*)((char*)pLocal2 - 2);
    } while ((void*)pLocal1 < pLocal2);
    nLocal3 |= (char)((pLocal1->n00 & 0xFFFFFC00) == 0xD800 ? true : false);
    if (nLocal3)
    {
        pLocal1 = (Object_1433DB720*)((short*)sub_00000001433DDC10((Object_1433DDC10*)pArg1) + nArg2);
        pLocal2 = (Object_1433DB720_1*)((char*)pLocal1 + -2 + (long long)nArg3 * 2);
        while ((void*)pLocal1 < pLocal2)
        {
            nLocal4 = pLocal1->n00;
            unsigned short nLocal6;
            if ((nLocal4 & 0xFFFFFC00) == 0xDC00 && (nLocal6 = pLocal1->n02, (nLocal6 & 0xFFFFFC00) == 0xD800))
            {
                pLocal1->n00 = nLocal6;
                pLocal1 = (Object_1433DB720*)(&pLocal1->n02);
                pLocal1->n00 = nLocal4;
                pLocal1 = (Object_1433DB720*)(&pLocal1->n02);
            }
            else
            {
                pLocal1 = (Object_1433DB720*)(&pLocal1->n02);
            }
        }
    }
    return pArg1;
}
