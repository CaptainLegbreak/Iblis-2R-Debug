// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A4400;
struct Object_1437A4400_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_1437A4400
{
    unsigned int n00;                   // 0x00
};
struct Object_1437A4400_1
{
    int n00;                            // 0x00
};

bool sub_00000001437A4CB0(int);   // 0x00000001437A4CB0
bool sub_00000001437A4D20(unsigned short);   // 0x00000001437A4D20
bool sub_00000001437A4D60(unsigned short);   // 0x00000001437A4D60

// 0x00000001437A4400
int sub_00000001437A4400(unsigned short nArg1, Object_1437A4400_1* pArg2, Object_1437A4400* pArg3)
{
    switch (pArg3->n00 >> 26 & 3)
    {
    case 0:
        if (!sub_00000001437A4D20(nArg1))
        {
            if (sub_00000001437A4CB0(nArg1))
            {
                return 3;
            }
            pArg2->n00 = nArg1;
            return 0;
        }
        if (sub_00000001437A4D60(nArg1))
        {
            return 3;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = (nArg1 & 1023) + 64;
        pArg3->n00 = pArg3->n00 & 0xF3FFFFFF | 0x4000000;
        pArg3->n00 = pArg3->n00 & 0xCFFFFFFF | 0x10000000;
        return 1;
    case 1:
    {
        pArg3->n00 &= 0xF3FFFFFF;
        pArg3->n00 &= 0xCFFFFFFF;
        if (!sub_00000001437A4D60(nArg1))
        {
            return 3;
        }
        int nLocal1 = (pArg3->n00 & 0xFFFFFF) << 10 | nArg1 & 1023;
        if (sub_00000001437A4CB0(nLocal1))
        {
            return 3;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = nLocal1;
        pArg2->n00 = nLocal1;
        return 0;
    }
    default:
        return 3;
    }
}
