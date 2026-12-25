// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9F0D0;
struct Object_140C9F0D0
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
};

void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C9F0D0
void sub_0000000140C9F0D0(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140C9F0D0* pLocal1 = (Object_140C9F0D0*)sub_0000000140A82780(nArg1, nArg3);
    if (pLocal1->n127 & 1)
    {
        DebugTrace("%s failed on shrine %d\n", pArg2, nArg3);
        return;
    }
    DebugTrace("%s failed on non shrine %d\n", pArg2, nArg3);
}
