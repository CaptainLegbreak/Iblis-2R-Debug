// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A36D0;
struct Object_1439A36D0_1;
struct Object_1439A36D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1439A36D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0

// 0x00000001439A36D0
void* sub_00000001439A36D0(Object_1439A36D0* pArg1, void* pArg2, Object_1439A36D0_1* pArg3)
{
    sub_00000001438483C0(pArg2, pArg1->n00 + pArg3->n00, pArg1->n04 + pArg3->n04);
    return pArg2;
}
