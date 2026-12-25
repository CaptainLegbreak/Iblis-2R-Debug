// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C19AA0
int sub_0000000140C19AA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    return 1;
}
