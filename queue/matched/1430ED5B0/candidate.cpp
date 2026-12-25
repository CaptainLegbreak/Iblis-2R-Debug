// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430ED5B0;
struct Object_1430ED5B0_1;
struct Object_1430ED5B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430ED5B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001430ED5B0
void* sub_00000001430ED5B0(Object_1430ED5B0_1* pArg1, Object_1430ED5B0* pArg2, void* pArg3, float fArg4)
{
    pArg2->n00 = pArg1->n00;
    pArg2->n04 = pArg1->n04;
    pArg2->n08 = 1;
    return pArg2;
}
