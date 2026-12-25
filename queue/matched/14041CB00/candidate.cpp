// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041CB00;
struct Object_14041CB00_1;
struct Object_14041CB00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041CB00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x000000014041CB00
bool sub_000000014041CB00(Object_14041CB00* pArg1, Object_14041CB00_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04;
}
