// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DataTablesStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct Object_140E4CD60;
struct Object_140E4CD60_1;
struct UNIT;
struct Object_140E4CD60_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E4CD60
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct D2DataTablesStrc
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014070C780(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140E4DE70(void*, void*, void*, void*);   // 0x0000000140E4DE70

// 0x0000000140E4CD60
void sub_0000000140E4CD60(Object_140E4CD60_1* pArg1, UNIT* pArg2, Object_140E4CD60* pArg3)
{
    if (!pArg3 || !(pArg3->n04 & 1))
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106);
    Object_140420460* pLocal2 = (Object_140420460*)(&pLocal1->n420);
    short* pLocal3 = (short*)sub_000000014070C780(pLocal2);
    for (short* pLocal4 = (short*)sub_0000000140420460(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        short nLocal5 = *pLocal3;
        if (!StatsGetState(pArg2, nLocal5))
            continue;
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal5);
        if (!pLocal6)
            continue;
        int nLocal7 = STATLIST_GetStatValue(pArg1->n106, pLocal6, 350, 0);
        if (nLocal7 <= 0 || nLocal7 >= DataTablesGetNumSkills(pArg1->n106))
            continue;
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal7);
        if (!pLocal8)
            continue;
        switch (Byte(pLocal8->n64))
        {
        case Byte(1):
            sub_0000000140E4DE70(pArg1, pArg2, pLocal6, pArg3);
        }
    }
}
