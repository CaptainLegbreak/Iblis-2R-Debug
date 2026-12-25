// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434051D0;
struct Object_1434051D0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x00000001434051D0
void* sub_00000001434051D0(void* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        Object_1434051D0* pLocal1 = (Object_1434051D0*)pArg1;
        void* pLocal2 = (short*)pArg1 + nArg3;
        while (pLocal1 < pLocal2)
        {
            pLocal1->n00 = nArg2;
            pLocal1 = (Object_1434051D0*)(&pLocal1->n02);
        }
    }
    return pArg1;
}
