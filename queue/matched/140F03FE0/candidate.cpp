// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PetAiParamsStrc;
struct D2PetAiParamsStrc
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    int n38;                            // 0x38
};

int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30

// 0x0000000140F03FE0
int sub_0000000140F03FE0(int nArg1, D2PetAiParamsStrc* pArg2)
{
    int nLocal1 = 0;
    if (nArg1 < pArg2->n34 / 2)
    {
        nLocal1 += sub_0000000140F0AA30(10);
    }
    nLocal1 += pArg2->n38;
    return nLocal1;
}
