// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C293B0(void*, void*, int, int);   // 0x0000000140C293B0
void sub_0000000140C29AB0(void*, void*, void*, int, int);   // 0x0000000140C29AB0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C238B0
void sub_0000000140C238B0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    if (!UnitGetType(pArg2))
    {
        sub_0000000140C293B0(pArg1, pArg2, nLocal1, nArg3);
        return;
    }
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    sub_0000000140C29AB0(pArg1, pLocal2, pArg2, nLocal1, nArg3);
}
