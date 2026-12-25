// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068F1F0;
struct Object_14068F1F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};


// 0x000000014068F1F0
void sub_000000014068F1F0(Object_14068F1F0* pArg1)
{
    if (pArg1->n08 < pArg1->n04)
    {
        int nLocal1 = pArg1->n08;
        pArg1->n08 = pArg1->n04;
        pArg1->n04 = nLocal1;
    }
}
