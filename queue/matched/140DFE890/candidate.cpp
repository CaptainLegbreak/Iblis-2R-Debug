// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DFE890;
struct Object_140DFE890
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_0000000140DFE2B0(void*, void*);   // 0x0000000140DFE2B0

// 0x0000000140DFE890
void* sub_0000000140DFE890(Object_140DFE890* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140DFE890*)(&pArg1->n04))
    {
        sub_0000000140DFE2B0(&pArg3, pArg1);
    }
    return pArg1;
}
