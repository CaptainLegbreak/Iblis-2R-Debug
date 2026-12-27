// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InactiveItemStrc;
struct D2GameStrc;
struct D2InactiveItemStrc
{
    char _unk0x00[0x8];
    int nExpireFrame;                   // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};


// 0x0000000140D83370
int sub_0000000140D83370(D2GameStrc* pArg1, D2InactiveItemStrc* pArg2)
{
    if (!pArg2->nExpireFrame)
    {
        return 1;
    }
    if (pArg1->nFrame > pArg2->nExpireFrame)
    {
        return 0;
    }
    return 1;
}
