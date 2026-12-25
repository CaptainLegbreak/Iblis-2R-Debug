// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CC9470
int sub_0000000140CC9470(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
        return 0;
    unsigned int nLocal1 = UnitGetGameX(pArg2);
    unsigned int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nArg3 >= nLocal1)
        nLocal3 = -1;
    else if (nArg3 < nLocal1)
        nLocal3 = 1;
    if (nArg4 >= nLocal2)
        nLocal4 = -1;
    else if (nArg4 < nLocal2)
        nLocal4 = 1;
    nLocal1 += nLocal3 * nArg5;
    nLocal2 += nLocal4 * nArg5;
    unsigned int nLocal5 = nLocal1;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, nArg6 == 1 ? 15 : 2, nLocal5, nLocal2, 1, nArg7);
}
