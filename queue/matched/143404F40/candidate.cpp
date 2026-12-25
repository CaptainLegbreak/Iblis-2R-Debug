// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143404F40;
struct Object_143404F40_1;
struct Object_143404F40
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143404F40_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143404F40
int sub_0000000143404F40(Object_143404F40* pArg1, Object_143404F40_1* pArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        for (;;)
        {
            int nLocal1 = pArg1->n00 - pArg2->n00;
            if (nLocal1 || !pArg1->n00 || (--nArg3, !nArg3))
            {
                return nLocal1;
            }
            pArg1 = (Object_143404F40*)(&pArg1->n02);
            pArg2 = (Object_143404F40_1*)(&pArg2->n02);
        }
    }
    else
    {
        return 0;
    }
}
