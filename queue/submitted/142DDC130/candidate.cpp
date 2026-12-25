// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDC130;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DDC130
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000142DDC130
void* sub_0000000142DDC130(Object_142DDC130* pArg1)
{
    pArg1->n00 = 0;
    ((Bits8_0_1*)&pArg1->n04)->b = 0;
    return pArg1;
}
