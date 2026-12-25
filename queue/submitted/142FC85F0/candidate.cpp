// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC85F0;
struct Object_142FC85F0_1;
struct Object_142FC85F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142FC85F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000142FC85F0
bool sub_0000000142FC85F0(Object_142FC85F0* pArg1, Object_142FC85F0_1* pArg2)
{
    return pArg1->n00 >= pArg2->n00 && (pArg2->n00 < pArg1->n00 || pArg1->n04 >= pArg2->n04) ? 0 : 1;
}
