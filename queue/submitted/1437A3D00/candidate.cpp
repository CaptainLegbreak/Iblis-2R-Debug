// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A3D00;
struct Object_1437A3D00_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Bits32_24_2 { unsigned int : 24; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_1437A3D00
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A3D00_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001437A4DA0(unsigned int);   // 0x00000001437A4DA0

// 0x00000001437A3D00
int sub_00000001437A3D00(unsigned int nArg1, Object_1437A3D00_1* pArg2, Object_1437A3D00* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        if (nArg1 < 128)
        {
            pArg2->n00 = *(unsigned char*)&nArg1;
            return 0;
        }
        if (!sub_00000001437A4DA0(nArg1))
        {
            return 3;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nArg1;
        pArg3->n00 = pArg3->n00 & 0xFCFFFFFF | 0x1000000;
        ((Bits32_28_2*)&pArg3->n00)->b = nArg1 < 0x800 ? 1 : (nArg1 < 0x10000 ? 2 : 3);
        switch (pArg3->n00 >> 28 & 3)
        {
        case 1:
            pArg2->n00 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 6 | 192);
            return 2;
        case 2:
            pArg2->n00 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 12 | 224);
            return 2;
        case 3:
            pArg2->n00 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> 18 | 240);
            return 2;
        }
    }
    if ((((Bits32_28_2*)&pArg3->n00)->b = (pArg3->n00 >> 28 & 3) - 1))
    {
        ((Bits32_24_2*)&pArg3->n00)->b = (pArg3->n00 >> 24 & 3) + 1;
        pArg2->n00 = (unsigned char)((pArg3->n00 & 0xFFFFFF) >> (pArg3->n00 >> 28 & 3) * 6 & 63 | 128);
        return 2;
    }
    pArg3->n00 &= 0xFCFFFFFF;
    pArg2->n00 = (unsigned char)(pArg3->n00 & 0xFFFFFF & 63 | 128);
    return 0;
}
