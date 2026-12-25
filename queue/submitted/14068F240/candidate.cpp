// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068F240;
struct Object_14068F240
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x3];
    unsigned char n0F;                  // 0x0F
};

void sub_000000014068F1F0(void*);   // 0x000000014068F1F0

// 0x000000014068F240
void sub_000000014068F240(Object_14068F240* pArg1)
{
    if (pArg1->n04 != pArg1->n08)
    {
        sub_000000014068F1F0(pArg1);
        pArg1->n00 = pArg1->n04;
        pArg1->n08 = pArg1->n04;
        pArg1->n0F = 0;
    }
}
