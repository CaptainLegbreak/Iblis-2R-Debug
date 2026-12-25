// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2StatListStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0

// 0x00000001409159D0
int sub_00000001409159D0(D2UnitStrc* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == 0)
        return 0;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return 0;
    if (nArg3 != 0)
    {
        if (!(pLocal1->n1C & 0x2000))
        {
            sub_00000001409160B0((UNIT*)pArg1, pLocal1);
            pLocal1->n1C |= 0x2000;
            sub_0000000140911120(pArg1, pLocal1, 1);
            return 1;
        }
    }
    else if (pLocal1->n1C & 0x2000)
    {
        sub_00000001409160B0((UNIT*)pArg1, pLocal1);
        pLocal1->n1C &= -8193;
        sub_0000000140911120(pArg1, pLocal1, 1);
        return 1;
    }
    return 0;
}
