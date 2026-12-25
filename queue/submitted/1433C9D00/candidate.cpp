// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C9D00;
struct Object_1433C9D00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

void* sub_00000001433C9BF0(int, void*);   // 0x00000001433C9BF0

// 0x00000001433C9D00
void* sub_00000001433C9D00(Object_1433C9D00* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433C9BF0(pArg1->n00, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n04, pArg2);
    pArg2 = sub_00000001433C9BF0(pArg1->n08, pArg2);
    return pArg2;
}
