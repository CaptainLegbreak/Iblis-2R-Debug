// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_14040D670
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x000000014040D670
void* sub_000000014040D670(Object_14040D670* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)&pArg2;
    pArg1->n04 = *(int*)((char*)&pArg2 + 4);
    pArg1->n08 = *(int*)&pArg3;
    pArg1->n0C = *(int*)((char*)&pArg3 + 4);
    return pArg1;
}
