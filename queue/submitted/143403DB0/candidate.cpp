// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143403DB0;
struct Object_143403DB0_1;
struct Object_143403DB0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143403DB0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143403DB0
void* sub_0000000143403DB0(Object_143403DB0* pArg1, Object_143403DB0_1* pArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        void* pLocal1 = pArg1;
        while (pArg1->n00)
        {
            pArg1 = (Object_143403DB0*)(&pArg1->n02);
        }
        while ((pArg1->n00 = pArg2->n00, pArg1->n00))
        {
            pArg1 = (Object_143403DB0*)(&pArg1->n02);
            --nArg3;
            if (!nArg3)
            {
                pArg1->n00 = 0;
                break;
            }
            pArg2 = (Object_143403DB0_1*)(&pArg2->n02);
        }
        return pLocal1;
    }
    else
    {
        return pArg1;
    }
}
