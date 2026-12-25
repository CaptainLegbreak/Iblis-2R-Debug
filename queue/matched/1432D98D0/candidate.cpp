// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D98D0;
struct Object_1432D98D0_1;
struct Object_1432D98D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1432D98D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};


// 0x00000001432D98D0
bool sub_00000001432D98D0(void* pArg1, Object_1432D98D0* pArg2, Object_1432D98D0_1* pArg3)
{
    return pArg2->n00 == pArg3->n00 && pArg2->n04 == pArg3->n04 && pArg2->n08 == pArg3->n08 && pArg2->n0C == pArg3->n0C && pArg2->n10 == pArg3->n10 && pArg2->n14 == pArg3->n14;
}
