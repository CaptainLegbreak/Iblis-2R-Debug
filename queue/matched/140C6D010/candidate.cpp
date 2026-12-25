// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void sub_0000000140C0A440(void*, void*, int);   // 0x0000000140C0A440
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
int sub_0000000140D872D0(void*, void*, int);   // 0x0000000140D872D0

// 0x0000000140C6D010
void sub_0000000140C6D010(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = sub_0000000140A000F0(pArg2);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal3 = StatsGetCurrentStat(pArg3, 14, 0);
    int nLocal4 = 0;
    int nLocal5 = nLocal3;
    if (nLocal3 + nLocal2 > nLocal1)
    {
        nLocal5 = nLocal1 - nLocal2;
        nLocal4 = nLocal3 - nLocal5;
    }
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg3);
    if (pLocal6 && !UnitGetType(pLocal6))
        sub_0000000140BC3240(pArg2, 14, nLocal5);
    else if (sub_0000000140C9E490(pArg2) != 0xFFFF)
        nLocal4 = sub_0000000140D872D0(pArg1, pArg2, nLocal3);
    else
        sub_0000000140BC3240(pArg2, 14, nLocal5);
    if (nLocal4 > 0)
    {
        sub_0000000140C0A440(pArg1, pArg2, nLocal4);
        SUNIT_AttachSound(pArg2, 24, pArg2);
    }
}
