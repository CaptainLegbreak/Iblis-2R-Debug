// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0

// 0x000000014070DE90
void sub_000000014070DE90(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 353, 0);
    if (nLocal3 >= 6)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal2, pLocal1, 354, 0);
    sub_00000001409FBCC0(pArg1, nLocal3, nLocal4);
}
