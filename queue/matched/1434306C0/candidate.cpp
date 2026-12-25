// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434306C0;
struct Object_1434306C0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
};


// 0x00000001434306C0
int sub_00000001434306C0(Object_1434306C0* pArg1, int nArg2)
{
    unsigned short nLocal1;
    unsigned short nLocal2;
    if (nArg2 < 0x3400)
    {
        nLocal1 = (unsigned short)(nArg2 << 1);
        while (nLocal1 > (nLocal2 = pArg1->n00))
        {
            pArg1 = (Object_1434306C0*)((short*)pArg1 + ((nLocal2 & 1) + 2));
        }
        if (nLocal1 == (nLocal2 & 0x7FFE))
        {
            if (nLocal2 & 1)
            {
                return ((unsigned short*)pArg1)[1] << 16 | ((unsigned short*)pArg1)[2];
            }
            else
            {
                return ((unsigned short*)pArg1)[1];
            }
        }
    }
    else
    {
        nLocal1 = (unsigned short)((nArg2 >> 9 & 0xFFFFFFFE) + 0x3400);
        unsigned short nLocal3 = (unsigned short)(nArg2 << 6);
        for (;;)
        {
            if (nLocal1 > (nLocal2 = pArg1->n00))
            {
                pArg1 = (Object_1434306C0*)((short*)pArg1 + ((nLocal2 & 1) + 2));
            }
            else
            {
                if (nLocal1 == (nLocal2 & 0x7FFE))
                {
                    unsigned short nLocal4;
                    if (nLocal3 > (nLocal4 = ((unsigned short*)pArg1)[1]))
                    {
                        if (nLocal2 & 0x8000)
                        {
                            break;
                        }
                        else
                        {
                            pArg1 = (Object_1434306C0*)(&pArg1->n06);
                        }
                    }
                    else
                    {
                        if (nLocal3 == (nLocal4 & 0xFFC0))
                        {
                            return (nLocal4 & 0xFFFF003F) << 16 | ((unsigned short*)pArg1)[2];
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                else
                {
                    break;
                }
            }
        }
    }
    return -1;
}
