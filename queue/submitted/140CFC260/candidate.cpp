// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2BeltMoveStrc;
struct D2BeltMoveStrc
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};

bool sub_0000000140CF9B00(void*, void*);   // 0x0000000140CF9B00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CFC260
bool sub_0000000140CFC260(D2BeltMoveStrc* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2BeltMoveStrc*)(&pArg1->n06))
    {
        if (sub_0000000140CF9B00(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
