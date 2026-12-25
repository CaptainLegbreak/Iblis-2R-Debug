// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434048B0;
struct Object_1434048B0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void* sub_0000000143404810(void*, unsigned short);   // 0x0000000143404810

// 0x00000001434048B0
void* sub_00000001434048B0(Object_1434048B0* pArg1, unsigned int nArg2)
{
    if (nArg2 <= 0xFFFF)
    {
        return sub_0000000143404810(pArg1, *(unsigned short*)&nArg2);
    }
    else
    {
        if (nArg2 <= 0x10FFFF)
        {
            void* pLocal1 = 0;
            unsigned short nLocal2 = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
            unsigned short nLocal3 = (unsigned short)(nArg2 & 1023 | 0xDC00);
            unsigned short nLocal4;
            unsigned short nLocal5;
            while ((nLocal4 = pArg1->n00, pArg1 = (Object_1434048B0*)(&pArg1->n02), nLocal5 = nLocal4, nLocal5))
            {
                if (nLocal5 == nLocal2 && pArg1->n00 == nLocal3)
                {
                    pLocal1 = (char*)pArg1 - 2;
                }
            }
            return pLocal1;
        }
        else
        {
            return 0;
        }
    }
}
