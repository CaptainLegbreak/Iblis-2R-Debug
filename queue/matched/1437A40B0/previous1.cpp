// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A40B0;
struct Object_1437A40B0_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A40B0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A40B0_1
{
    unsigned short n00;                 // 0x00
};

bool sub_00000001437A4D20(unsigned short);   // 0x00000001437A4D20
bool sub_00000001437A4DA0(unsigned int);   // 0x00000001437A4DA0

// 0x00000001437A40B0
int sub_00000001437A40B0(unsigned int nArg1, Object_1437A40B0_1* pArg2, Object_1437A40B0* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        if (!sub_00000001437A4DA0(nArg1))
        {
            return 3;
        }
        if (nArg1 < 0x10000)
        {
            if (sub_00000001437A4D20(*(unsigned short*)&nArg1))
            {
                return 3;
            }
            pArg2->n00 = *(unsigned short*)&nArg1;
            return 0;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nArg1;
        pArg3->n00 = pArg3->n00 & 0xFCFFFFFF | 0x1000000;
        pArg3->n00 = pArg3->n00 & 0xCFFFFFFF | 0x10000000;
        pArg2->n00 = (unsigned short)(((pArg3->n00 & 0xFFFFFF) >> 16) - 1 << 6 | 0xD800 | (pArg3->n00 & 0xFFFFFF & 0xFFFF) >> 10);
        return 2;
    }
    pArg3->n00 &= 0xFCFFFFFF;
    pArg3->n00 &= 0xCFFFFFFF;
    pArg2->n00 = (unsigned short)(pArg3->n00 & 0xFFFFFF & 1023 | 0xDC00);
    return 0;
}
