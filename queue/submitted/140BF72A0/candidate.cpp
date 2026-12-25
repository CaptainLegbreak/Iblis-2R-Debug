// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_0000000140C9BFB0(void*, void*, int);   // 0x0000000140C9BFB0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BF72A0
void sub_0000000140BF72A0(UNIT* pArg1, int nArg2)
{
    sub_0000000140C9BFB0(SUNIT_GetGameFromUnit(pArg1), pArg1, nArg2);
}
