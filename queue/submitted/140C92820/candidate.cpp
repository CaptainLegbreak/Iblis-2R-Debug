// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SubstTxt;
struct D2SubstTxt
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

bool sub_0000000140C92600(void*, void*);   // 0x0000000140C92600

// 0x0000000140C92820
bool sub_0000000140C92820(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2SubstTxt*)(&pArg1->n90))
    {
        if (sub_0000000140C92600(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
