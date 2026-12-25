// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A239B0;
struct Object_142A239B0_1;
struct Object_142A239B0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_142A239B0_1
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};


// 0x0000000142A239B0
void sub_0000000142A239B0(Object_142A239B0* pArg1, float fArg2, int nArg3, int nArg4)
{
    if ((unsigned long long)(unsigned int)pArg1->nC0 >= 16)
    {
        return;
    }
    ((Object_142A239B0_1*)pArg1)[pArg1->nC0].f00 = fArg2;
    ((Object_142A239B0_1*)pArg1)[pArg1->nC0].n04 = nArg3;
    ((Object_142A239B0_1*)pArg1)[pArg1->nC0].n08 = nArg4;
    ++pArg1->nC0;
}
