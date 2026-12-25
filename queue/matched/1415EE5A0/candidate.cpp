// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EE5A0;
struct Object_1415EE5A0_1;
struct Object_1415EE5A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1415EE5A0_1
{
    int n00;                            // 0x00
};


// 0x00000001415EE5A0
void* sub_00000001415EE5A0(Object_1415EE5A0* pArg1, int nArg2, Object_1415EE5A0_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1415EE5A0*)(&pArg1->n04))
    {
        pArg1->n00 = pArg3->n00;
    }
    return pArg1;
}
