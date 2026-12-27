// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_0000000140C086C0(void*, void*, void*, void*);   // 0x0000000140C086C0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD450(void*, void*);   // 0x0000000140CCD450
int sub_0000000140CCE1A0(void*, unsigned short, unsigned short, int);   // 0x0000000140CCE1A0

// 0x0000000140CCE200
int sub_0000000140CCE200(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1, nArg3, nArg4);
    if (!pLocal1)
        return 1;
    if (nArg3 == 4 && sub_0000000140C086C0(pArg2, pLocal1, nullptr, nullptr))
        return 0;
    int nLocal2 = sub_0000000140CCD450(pArg2, pLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    int nLocal3 = UNITS_GetXPosition(pLocal1);
    int nLocal4 = UNITS_GetYPosition(pLocal1);
    return sub_0000000140CCE1A0(pArg2, (unsigned short)nLocal3, (unsigned short)nLocal4, nArg5);
}
