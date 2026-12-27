// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2BeltMoveStrc;
struct D2BeltMoveStrc
{
    int nItem;                          // 0x00
    unsigned char nFrom;                // 0x04
    unsigned char n05;                  // 0x05
};


// 0x0000000140CF9B00
bool sub_0000000140CF9B00(void* pArg1, D2BeltMoveStrc* pArg2)
{
    return pArg2->nItem == -1 && !pArg2->nFrom && !pArg2->n05 ? 0 : 1;
}
