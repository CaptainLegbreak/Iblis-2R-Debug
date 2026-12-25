// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

unsigned char sub_0000000140F00170(D2GameStrc*, UNIT*, UNIT*, int, int, unsigned char, int);   // 0x0000000140F00170

// 0x0000000140F00250
bool sub_0000000140F00250(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 0, 0))
        return true;
    unsigned char nLocal1 = 100;
    int nLocal2 = 0;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, 0))
        return true;
    nLocal2 = 15;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, nLocal2))
        return true;
    nLocal2 = 1;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, nLocal2))
        return true;
    return false;
}
