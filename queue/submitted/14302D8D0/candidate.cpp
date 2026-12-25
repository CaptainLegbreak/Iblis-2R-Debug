// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14302D8D0;
struct Object_14302D8D0_1;
struct Object_14302D8D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14302D8D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

void* sub_0000000143024BE0(void*, int, int);   // 0x0000000143024BE0

// 0x000000014302D8D0
void* sub_000000014302D8D0(Object_14302D8D0* pArg1, Object_14302D8D0_1* pArg2, void* pArg3, float fArg4)
{
    void* pLocal1 = sub_0000000143024BE0(pArg3, pArg1->n00, pArg1->n04);
    pArg2->n00 = *(int*)((char*)&pLocal1 + 0);
    pArg2->n04 = *(int*)((char*)&pLocal1 + 4);
    pArg2->n08 = 1;
    return pArg2;
}
