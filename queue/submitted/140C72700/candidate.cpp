// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemAuraStrc;
struct D2ItemAuraStrc
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

bool sub_0000000140C74350(void*, void*);   // 0x0000000140C74350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C72700
void* sub_0000000140C72700(D2ItemAuraStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2ItemAuraStrc*)(&pArg1->n14))
    {
        if (sub_0000000140C74350(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
