// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void sub_0000000140E31BE0(void*, void*, int, int, int, int);   // 0x0000000140E31BE0

// 0x0000000140E31FF0
void sub_0000000140E31FF0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = -1;
    int nLocal2 = 1;
    if (STATES_CheckState(pArg1, 97))
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 97);
        if (pLocal3)
        {
            nLocal1 = STATLIST_GetStatValue(UNITS_GetDataSet((UNIT const*)pArg1), pLocal3, 350, 0);
            nLocal2 = STATLIST_GetStatValue(UNITS_GetDataSet((UNIT const*)pArg1), pLocal3, 351, 0);
        }
    }
    sub_0000000140E31BE0(pArg1, pArg2, nArg3, nLocal2, 0, 1);
}
