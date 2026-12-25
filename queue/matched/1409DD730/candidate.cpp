// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409164E0(unsigned char, void*);   // 0x00000001409164E0
int sub_00000001409DD6E0(void*);   // 0x00000001409DD6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409DD730
int sub_00000001409DD730(D2UnitStrc* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001409DD6E0(pArg1))
    {
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg1, 216);
        if (pLocal2)
            nLocal1 = sub_00000001409164E0(UnitGetGameVersion((UNIT const*)pArg1), pLocal2);
    }
    return nLocal1;
}
