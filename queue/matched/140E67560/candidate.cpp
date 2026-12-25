// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E67560;
struct UNIT;
struct Object_140E67560
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E67560
int sub_0000000140E67560(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, Object_140E67560* pArg5, int nArg6)
{
    if (!pArg3 || UnitGetType(pArg3))
        return 0;
    if (!pArg5)
        return 0;
    Object_140E67560* pLocal1 = pArg5;
    if (pLocal1->n134 <= 0)
        return 0;
    int nLocal2 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = sub_0000000140916110(pArg3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 8, 0);
    if (nLocal4 >= nLocal3)
        return 0;
    int nLocal5 = (int)sub_000000014040F460(pLocal1->n134, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x5C0);
    int nLocal6 = nLocal4 + nLocal5;
    nLocal6 = (nLocal6 > 0 ? nLocal6 : 0) < nLocal3 ? nLocal6 > 0 ? nLocal6 : 0 : nLocal3;
    STATLIST_SetUnitStat(pArg3, 8, nLocal6, 0);
    sub_00000001409FFC40(pArg3, 152, 0);
    return 1;
}
