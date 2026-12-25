// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141002820;
struct Object_141002820_1;
struct Object_141002820
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141002820_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60

// 0x0000000141002820
void sub_0000000141002820(Object_141002820_1* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (!nArg2)
    {
        return;
    }
    --nArg2;
    Object_141002820 tLocal1;
    tLocal1.n00 = pArg1->n00 - nArg2;
    tLocal1.n04 = pArg1->n04 - nArg2;
    tLocal1.n08 = pArg1->n00 + nArg2 + 1;
    tLocal1.n0C = pArg1->n04 + nArg2 + 1;
    sub_0000000141002B60(tLocal1.n00, tLocal1.n04, tLocal1.n08, tLocal1.n0C, nArg3, 5, 1);
}
