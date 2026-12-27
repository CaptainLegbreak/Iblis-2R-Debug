// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerPairStrc;
struct D2PlayerPairStrc
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

bool sub_0000000140D7C070(void*, void*);   // 0x0000000140D7C070
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D7CF30
void* sub_0000000140D7CF30(D2PlayerPairStrc* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2PlayerPairStrc*)(&pArg1->n18))
    {
        if (sub_0000000140D7C070(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
