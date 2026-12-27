// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SubstTxt;
struct D2SubstTxt
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};

bool sub_0000000140C926A0(void*, void*);   // 0x0000000140C926A0

// 0x0000000140C92AE0
void* sub_0000000140C92AE0(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2SubstTxt*)(&pArg1->n790))
    {
        if (sub_0000000140C926A0(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
