// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x120];
    int bTZEnabled;                     // 0x120
};

bool sub_0000000140C905A0(void*);   // 0x0000000140C905A0

// 0x0000000140C90050
bool sub_0000000140C90050(D2GameStrc* pArg1)
{
    return pArg1->bTZEnabled != 0 && sub_0000000140C905A0(pArg1);
}
