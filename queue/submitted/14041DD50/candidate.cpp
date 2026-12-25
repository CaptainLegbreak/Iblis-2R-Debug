// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14041DD50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041DD50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x000000014041DD50
void* sub_000000014041DD50(Object_14041DD50* pArg1, Object_14041DD50_1* pArg2)
{
    long long nLocal1;
    *(int*)((char*)&nLocal1 + 0) = pArg1->n00 - pArg2->n00;
    *(int*)((char*)&nLocal1 + 4) = pArg1->n04 - pArg2->n04;
    *(long long*)((char*)pArg1 + 0) = nLocal1;
    return pArg1;
}
