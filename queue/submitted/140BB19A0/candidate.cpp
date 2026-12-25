// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BB19A0;
struct UNIT;
struct Object_140BB19A0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140DB0280(void*, void*);   // 0x0000000140DB0280
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB19A0
int sub_0000000140BB19A0(Object_140BB19A0* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal2 = nLocal1 - StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal3 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1342);
    unsigned char nLocal4 = pArg1->n106;
    if (nLocal1 > sub_0000000140924C10(nLocal4, nLocal3))
    {
        int nLocal5 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1344);
        unsigned char nLocal6 = pArg1->n106;
        nLocal1 = sub_0000000140924C10(nLocal6, nLocal5);
        nLocal2 = nLocal1 - StatsGetCurrentStat(pArg2, 12, 0);
    }
    if (nLocal2 > 0)
    {
        for (int nLocal7 = 0; nLocal7 < nLocal2; ++nLocal7)
        {
            int nLocal8 = STATLIST_GetUnitBaseStat(pArg2, 30, 0);
            int nLocal9 = nLocal8 - STATLIST_GetUnitBaseStat(pArg2, 13, 0);
            STATLIST_SetUnitStat(pArg2, 13, nLocal8, 0);
            STATLIST_SetUnitStat(pArg2, 29, nLocal9, 0);
            sub_0000000140DB0280(pArg1, pArg2);
        }
    }
    return 1;
}
