// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A4210;
struct Object_1437A4210_1;
struct Bits32_26_2 { unsigned int : 26; unsigned int b : 2; };
struct Bits32_28_2 { unsigned int : 28; unsigned int b : 2; };
struct Object_1437A4210
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A4210_1
{
    int n00;                            // 0x00
};

bool sub_00000001437A4610(unsigned char, void*);   // 0x00000001437A4610
bool sub_00000001437A4780(unsigned char, void*);   // 0x00000001437A4780
bool sub_00000001437A48A0(unsigned char, void*);   // 0x00000001437A48A0
bool sub_00000001437A4CB0(int);   // 0x00000001437A4CB0

// 0x00000001437A4210
int sub_00000001437A4210(unsigned char nArg1, Object_1437A4210_1* pArg2, Object_1437A4210* pArg3)
{
    switch (pArg3->n00 >> 26 & 3)
    {
    case 0:
        if (!sub_00000001437A4610(nArg1, pArg3))
        {
            return 3;
        }
        if (!(pArg3->n00 >> 28 & 3))
        {
            pArg2->n00 = pArg3->n00 & 0xFFFFFF;
            return 0;
        }
        pArg3->n00 = pArg3->n00 & 0xF3FFFFFF | 0x4000000;
        return 1;
    case 1:
        if (!sub_00000001437A4780(nArg1, pArg3))
        {
            pArg3->n00 &= 0xF3FFFFFF;
            return 3;
        }
    default:
        if (pArg3->n00 >> 28 & 3)
        {
            if (!sub_00000001437A48A0(nArg1, pArg3))
            {
                pArg3->n00 &= 0xF3FFFFFF;
                return 3;
            }
            ((Bits32_26_2*)&pArg3->n00)->b = (pArg3->n00 >> 26 & 3) + 1;
            if ((((Bits32_28_2*)&pArg3->n00)->b = (pArg3->n00 >> 28 & 3) - 1))
            {
                return 1;
            }
        }
        pArg3->n00 &= 0xF3FFFFFF;
        if (sub_00000001437A4CB0(pArg3->n00 & 0xFFFFFF))
        {
            return 3;
        }
        pArg2->n00 = pArg3->n00 & 0xFFFFFF;
        return 0;
    }
}
