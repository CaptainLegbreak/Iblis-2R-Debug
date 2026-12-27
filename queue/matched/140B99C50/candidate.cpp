// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x1A6E8];
    int bProcessingClientMessage;       // 0x1A6E8
};


// 0x0000000140B99C50
bool sub_0000000140B99C50(D2GameStrc* pArg1)
{
    return (pArg1 ? pArg1->bProcessingClientMessage : 0) ? true : false;
}
