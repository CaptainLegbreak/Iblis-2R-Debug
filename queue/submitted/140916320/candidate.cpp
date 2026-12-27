// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatStrc;
struct Object_140917570_1;
struct Object_140917570_2;
struct D2StatStrc
{
    int n00;                            // 0x00
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140917570(Object_140917570_2*, D2StatStrc*, Object_140917570_1*);   // 0x0000000140917570
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140916320
int sub_0000000140916320(unsigned char nArg1, void* pArg2, D2StatStrc* pArg3)
{
    void* pLocal1 = DataTablesGetItemStatCost(nArg1, pArg3->n00 >> 16 & 0xFFFF);
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140917570((Object_140917570_2*)pArg2, (D2StatStrc*)pArg3, (Object_140917570_1*)pLocal1);
}
