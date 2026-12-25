// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405EDBC0;
struct Object_1405EDBC0_1;
struct Object_1405EDBC0
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1405EDBC0_1
{
    float f00;                          // 0x00
};


// 0x00000001405EDBC0
void* sub_00000001405EDBC0(Object_1405EDBC0* pArg1, unsigned long long nArg2, Object_1405EDBC0_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1405EDBC0*)(&pArg1->n04))
    {
        pArg1->f00 = pArg3->f00;
    }
    return pArg1;
}
