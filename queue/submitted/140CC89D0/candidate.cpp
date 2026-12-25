// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E8AC0;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140CC89D0
int sub_0000000140CC89D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    unsigned int nLocal1 = UNITS_GetXPosition(pArg2);
    unsigned int nLocal2 = UNITS_GetYPosition(pArg2);
    unsigned int nLocal3 = UNITS_GetXPosition(pArg3);
    unsigned int nLocal4 = UNITS_GetYPosition(pArg3);
    int nLocal5 = sub_00000001409E8AC0((Object_1409E8AC0*)sub_00000001409F41F0(pArg3));
    sub_0000000141969E50((void*)"%d\n", nLocal5);
    int nLocal6 = 0;
    int nLocal7 = nLocal6;
    if (nLocal3 > nLocal1)
        nLocal7 = -1;
    if (nLocal3 < nLocal1)
        nLocal7 = 1;
    if (nLocal4 > nLocal2)
        nLocal6 = -1;
    if (nLocal4 < nLocal2)
        nLocal6 = 1;
    nLocal1 += nLocal7 * nArg4;
    nLocal2 += nLocal6 * nArg4;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, 2, nLocal1, nLocal2, 1, 0);
}
