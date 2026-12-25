// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143748B50;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143748B50
{
    int n00;                            // 0x00
};


// 0x0000000143748B50
bool sub_0000000143748B50(unsigned char nArg1, Object_143748B50* pArg2)
{
    if (!(nArg1 & 128))
    {
        ((Bits32_0_24*)&pArg2->n00)->b = nArg1;
        pArg2->n00 &= 0xCFFFFFFF;
    }
    else
    {
        if ((nArg1 & 224) == 192)
        {
            if (nArg1 < 194)
            {
                return false;
            }
            ((Bits32_0_24*)&pArg2->n00)->b = nArg1 & 31;
            pArg2->n00 = pArg2->n00 & 0xCFFFFFFF | 0x10000000;
        }
        else
        {
            if ((nArg1 & 240) == 224)
            {
                ((Bits32_0_24*)&pArg2->n00)->b = nArg1 & 15;
                pArg2->n00 = pArg2->n00 & 0xCFFFFFFF | 0x20000000;
            }
            else
            {
                if ((nArg1 & 248) == 240)
                {
                    if (nArg1 >= 245)
                    {
                        return false;
                    }
                    ((Bits32_0_24*)&pArg2->n00)->b = nArg1 & 7;
                    pArg2->n00 |= 0x30000000;
                }
                else
                {
                    return false;
                }
            }
        }
    }
    return true;
}
