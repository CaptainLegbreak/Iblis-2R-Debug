// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434044A0;
struct Object_1434044A0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void* sub_0000000143404410(unsigned short*, unsigned short);   // 0x0000000143404410

// 0x00000001434044A0
void* sub_00000001434044A0(Object_1434044A0* pArg1, unsigned int nArg2)
{
    if (nArg2 <= 0xFFFF)
    {
        return sub_0000000143404410((unsigned short*)pArg1, *(unsigned short*)&nArg2);
    }
    else
    {
        if (nArg2 <= 0x10FFFF)
        {
            unsigned short nLocal1 = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
            unsigned short nLocal2 = (unsigned short)(nArg2 & 1023 | 0xDC00);
            unsigned short nLocal3;
            unsigned short nLocal4;
            while ((nLocal3 = pArg1->n00, pArg1 = (Object_1434044A0*)(&pArg1->n02), nLocal4 = nLocal3, nLocal4))
            {
                if (nLocal4 == nLocal1 && pArg1->n00 == nLocal2)
                {
                    return (char*)pArg1 - 2;
                }
            }
            return 0;
        }
        else
        {
            return 0;
        }
    }
}
