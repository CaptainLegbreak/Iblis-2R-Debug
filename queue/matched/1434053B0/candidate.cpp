// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434053B0;
struct Object_1434053B0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

void* sub_0000000143405310(unsigned short*, unsigned short, int);   // 0x0000000143405310

// 0x00000001434053B0
void* sub_00000001434053B0(Object_1434053B0* pArg1, unsigned int nArg2, int nArg3)
{
    if (nArg2 <= 0xFFFF)
    {
        return sub_0000000143405310((unsigned short*)pArg1, *(unsigned short*)&nArg2, nArg3);
    }
    else
    {
        if (nArg3 < 2)
        {
            return 0;
        }
        else
        {
            if (nArg2 <= 0x10FFFF)
            {
                void* pLocal1 = (char*)pArg1 + -2 + (long long)nArg3 * 2;
                unsigned short nLocal2 = (unsigned short)(((int)nArg2 >> 10) + 0xD7C0);
                unsigned short nLocal3 = (unsigned short)(nArg2 & 1023 | 0xDC00);
                do
                {
                    if (pArg1->n00 == nLocal2 && pArg1->n02 == nLocal3)
                    {
                        return pArg1;
                    }
                    pArg1 = (Object_1434053B0*)(&pArg1->n02);
                } while (pArg1 != pLocal1);
                return 0;
            }
            else
            {
                return 0;
            }
        }
    }
}
