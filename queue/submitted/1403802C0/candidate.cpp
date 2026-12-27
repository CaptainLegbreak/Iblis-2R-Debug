// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SubstTxt;
struct D2SubstTxt
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

bool sub_000000014037AAA0(void*, void*);   // 0x000000014037AAA0

// 0x00000001403802C0
bool sub_00000001403802C0(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2SubstTxt*)(&pArg1->n14))
    {
        if (sub_000000014037AAA0(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
