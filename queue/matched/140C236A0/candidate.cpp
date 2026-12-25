// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C29270(void*, void*, int, int, int);   // 0x0000000140C29270
void sub_0000000140C293B0(void*, void*, int, int);   // 0x0000000140C293B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C29730(void*, void*, void*, int, int, int);   // 0x0000000140C29730
void* sub_0000000140C299A0(void*, void*, void*);   // 0x0000000140C299A0
void sub_0000000140C29AB0(void*, void*, void*, int, int);   // 0x0000000140C29AB0
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200

// 0x0000000140C236A0
void sub_0000000140C236A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg3, 13, 0);
    if (nLocal1 <= 0)
        return;
    UNIT* pLocal2 = (UNIT*)sub_0000000140C299A0(pArg1, pArg2, pArg3);
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetUnitBaseStat(pArg3, 12, 0);
    UNIT* pLocal4 = sub_0000000140D78200(pArg1, pLocal2, 7, 0);
    if (pLocal4)
    {
        int nLocal5 = nLocal1;
        int nLocal6 = STATLIST_GetUnitBaseStat(pLocal4, 12, 0);
        nLocal5 = sub_0000000140C29270(pArg1, pLocal4, nLocal6, nLocal3, nLocal5);
        if (pArg2 != pLocal4)
            nLocal5 = nLocal5 * 86 / 256;
        sub_0000000140C29AB0(pArg1, pLocal2, pLocal4, nLocal6, nLocal5);
    }
    int nLocal7 = STATLIST_GetUnitBaseStat(pLocal2, 12, 0);
    if (sub_0000000140C9E490(pLocal2) != 0xFFFF)
    {
        sub_0000000140C29730(pArg1, pLocal2, pArg3, nLocal7, nLocal3, nLocal1);
        return;
    }
    int nLocal8 = sub_0000000140C29270(pArg1, pLocal2, nLocal7, nLocal3, nLocal1);
    sub_0000000140C293B0(pArg1, pLocal2, nLocal7, nLocal8);
}
