// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950

// 0x0000000140BE7FC0
int PLRMODE_IsEndAnimDue(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140C94950(pArg1, pArg2, 1, 0);
    return nLocal1 - pArg1->nFrame;
}
