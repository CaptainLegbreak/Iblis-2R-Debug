// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384A450;
struct Object_14384A450_1;
struct Object_14384A450
{
    double f00;                         // 0x00
    double f08;                         // 0x08
    double f10;                         // 0x10
};
struct Object_14384A450_1
{
    double f00;                         // 0x00
    double f08;                         // 0x08
    double f10;                         // 0x10
};


// 0x000000014384A450
void* sub_000000014384A450(Object_14384A450* pArg1, Object_14384A450_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f08 = pArg2->f08;
    pArg1->f10 = pArg2->f10;
    return pArg1;
}
