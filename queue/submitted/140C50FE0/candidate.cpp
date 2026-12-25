// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

UNIT* FindUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140C50FE0
int sub_0000000140C50FE0(D2GameStrc** pArg1, int nArg2, int nArg3)
{
    return (int)FindUnit(*pArg1, nArg3, nArg2);
}
