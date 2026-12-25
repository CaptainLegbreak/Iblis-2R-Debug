// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A0670;
struct Object_1434A0670_1;
struct Object_1434A0670
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_1434A0670_1
{
    int n00;                            // 0x00
};

char sub_000000014349F110(int);   // 0x000000014349F110

// 0x00000001434A0670
unsigned int sub_00000001434A0670(Object_1434A0670* pArg1, Object_1434A0670_1* pArg2)
{
    if (sub_000000014349F110(pArg2->n00))
    {
        return 0;
    }
    if (pArg1->n10 >> 28 != 7)
    {
        pArg2->n00 = 17;
    }
    return pArg1->n10 & 0xFFFFFFF;
}
