// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ObjectsTxt;
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};

void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C9F0D0
void sub_0000000140C9F0D0(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2ObjectsTxt* pLocal1 = (D2ObjectsTxt*)sub_0000000140A82780(nArg1, nArg3);
    if (pLocal1->nOperateFlags & 1)
    {
        DebugTrace("%s failed on shrine %d\n", pArg2, nArg3);
        return;
    }
    DebugTrace("%s failed on non shrine %d\n", pArg2, nArg3);
}
