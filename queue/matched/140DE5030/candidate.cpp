// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CurseStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140DE5030;
struct UNIT;
struct Object_140DE5030
{
    char _unk0x00[0x8];
    D2SkillsTxt* p08;                       // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2CurseStrc
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
};
struct D2SkillsTxt
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                      // 0xAC
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, short const*, short const*, int);   // 0x0000000140BF4AA0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470

// 0x0000000140DE5030
void sub_0000000140DE5030(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE5030* pArg4)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140DE5030* pLocal1 = pArg4;
    if (pLocal1->n14 > 0 && pLocal1->n14 <= DataTablesGetNumOverlays(pArg1->nDataSet))
        sub_00000001409FFC40(pArg3, pLocal1->n14, 0);
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP(pArg3);
    int nLocal4 = (int)sub_000000014040F460(nLocal3, pLocal1->n10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x659);
    STATLIST_SetUnitStat(pArg3, 6, nLocal2 + nLocal4 < nLocal3 ? nLocal2 + nLocal4 : nLocal3, 0);
    D2CurseStrc* pLocal5 = (D2CurseStrc*)(&pLocal1->n18);
    if (pLocal5->n24 >= 0 && pLocal5->n24 < DataTablesGetNumStates(pArg1->nDataSet))
    {
        pLocal5->p08 = pArg3;
        void* pLocal6 = sub_0000000140BF07A0(pLocal5);
        if (pLocal6)
        {
            int nLocal7 = GetUnitCastId(pArg2);
            sub_0000000140E55470(pLocal5->p00, pLocal6, pLocal1->p08, pLocal5->n10, pLocal5->n14);
            sub_0000000140BF4AA0(pArg1, pLocal5->p00, pLocal5->n10, pLocal5->n14, nLocal7, 1, pLocal5->n24, (short const*)(&pLocal1->p08->nA4), (short const*)(&pLocal1->p08->nAC), 4);
            StatListSetStat(pArg1->nDataSet, pLocal6, 350, pLocal5->n10, 0);
            StatListSetStat(pArg1->nDataSet, pLocal6, 351, pLocal5->n14, 0);
            StatListSetStat(pArg1->nDataSet, pLocal6, 202, nLocal7, 0);
        }
    }
}
