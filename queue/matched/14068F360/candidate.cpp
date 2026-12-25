// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068F0F0;
struct Object_14068F360;
struct Object_14068F360
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x3];
    unsigned char n0F;                  // 0x0F
};

void sub_000000014068F0F0(void*, Object_14068F0F0*);   // 0x000000014068F0F0

// 0x000000014068F360
int sub_000000014068F360(void* pArg1, Object_14068F360* pArg2)
{
    if (pArg2->n04 != pArg2->n08)
    {
        sub_000000014068F0F0(pArg1, (Object_14068F0F0*)pArg2);
        pArg2->n0F = 0;
        return 1;
    }
    return 0;
}
