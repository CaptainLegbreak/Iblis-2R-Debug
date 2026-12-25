// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141110CF0;
struct Object_141110CF0_1;
struct Object_141110CF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141110CF0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000141110CF0
bool sub_0000000141110CF0(Object_141110CF0* pArg1, Object_141110CF0_1* pArg2)
{
    return pArg1->n00 < pArg2->n00 ? true : (pArg1->n00 > pArg2->n00 ? 0 : pArg1->n04 < pArg2->n04);
}
