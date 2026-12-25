// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C40DF0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C40DF0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140C40DF0
int sub_0000000140C40DF0(Object_140C40DF0* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg3 || UnitGetType(pArg3))
        return 2;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x16A7);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 || pLocal3->an70[0] <= 0)
        return 1;
    int nLocal4 = StatsGetCurrentStat(pArg3, 8, 0);
    if (nLocal4 <= 0)
        return 1;
    int nLocal5 = (pLocal3->an70[0] > 1 ? pLocal3->an70[0] : 1) < 100 ? pLocal3->an70[0] > 1 ? pLocal3->an70[0] : 1 : 100;
    int nLocal6 = (int)sub_000000014040F460(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x16B2);
    nLocal6 = (nLocal6 > 1 ? nLocal6 : 1) < nLocal4 ? nLocal6 > 1 ? nLocal6 : 1 : nLocal4;
    nLocal4 -= nLocal6;
    STATLIST_SetUnitStat(pArg3, 8, nLocal4, 0);
    return 2;
}
