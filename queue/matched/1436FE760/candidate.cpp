// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FE760;
struct Object_1436FE760_1;
struct Object_1436FE760
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436FE760_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001436FE760
void* sub_00000001436FE760(Object_1436FE760* pArg1, Object_1436FE760_1* pArg2)
{
    pArg1->n00 -= pArg2->n00;
    pArg1->n04 -= pArg2->n04;
    return pArg1;
}
