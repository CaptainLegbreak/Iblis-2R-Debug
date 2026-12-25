// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D6050
int sub_00000001409D6050(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
    Object_140420460* pLocal4 = (Object_140420460*)(&pLocal3->n420);
    short* pLocal5 = (short*)sub_000000014070C780(pLocal4);
    for (short* pLocal6 = (short*)sub_0000000140420460(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        short nLocal7 = *pLocal5;
        if (!StatsGetState(pArg1, nLocal7))
            continue;
        D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal7);
        if (!pLocal8)
            continue;
        int nLocal9 = STATLIST_GetStatValue(nLocal2, pLocal8, 350, 0);
        D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal9);
        if (!pLocal10)
            continue;
        if (pLocal10->an74[0] < 0 || pLocal10->an74[0] >= DataTablesGetNumStats(nLocal2))
            continue;
        nLocal1 += STATLIST_GetStatValue(nLocal2, pLocal8, pLocal10->an74[0], 0);
    }
    return nLocal1;
}
