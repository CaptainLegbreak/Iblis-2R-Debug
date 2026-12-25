// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143254870;
struct Object_143254870_1;
struct Object_143254870
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143254870_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000143254870
int sub_0000000143254870(Object_143254870_1* pArg1, Object_143254870* pArg2)
{
    return pArg1->n00 + pArg1->n04 >= pArg2->n00 && pArg2->n00 + pArg2->n04 >= pArg1->n00;
}
