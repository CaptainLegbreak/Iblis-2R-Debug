// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB740;
struct Object_1437CB740_1;
struct Object_1437CB740
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1437CB740_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001437CB740
void sub_00000001437CB740(Object_1437CB740* pArg1, unsigned char nArg2)
{
    if (pArg1->n00 < pArg1->n08)
    {
        ((Object_1437CB740_1*)pArg1->n00)->n00 = nArg2;
    }
    ++pArg1->n00;
}
