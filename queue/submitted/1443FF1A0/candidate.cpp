// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FF1A0;
struct Object_1443FF1A0_1;
struct Object_1443FF1A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1443FF1A0_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};


// 0x00000001443FF1A0
int sub_00000001443FF1A0(Object_1443FF1A0* pArg1, Object_1443FF1A0_1* pArg2)
{
    return pArg2->n00 >> 3 >= pArg1->n08 && pArg2->n00 >> 3 <= pArg1->n0C && pArg2->n02 >> 3 >= pArg1->n00 && pArg2->n02 >> 3 <= pArg1->n04 ? 0 : 1;
}
