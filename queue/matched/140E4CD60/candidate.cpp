// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DataTablesStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct D2DamageStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageStrc
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;        // 0x04
};
struct D2DataTablesStrc
{
    char _unk0x00[0x420];
    unsigned char tChargeStates;        // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* begin(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4DE70(void*, void*, void*, void*);   // 0x0000000140E4DE70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E4CD60
void sub_0000000140E4CD60(D2GameStrc* pArg1, UNIT* pArg2, D2DamageStrc* pArg3)
{
    if (!pArg3 || !(pArg3->wResultFlags & 1))
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    Object_140420460* pLocal2 = (Object_140420460*)(&pLocal1->tChargeStates);
    short* pLocal3 = (short*)begin(pLocal2);
    for (short* pLocal4 = (short*)sub_0000000140420460(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        short nLocal5 = *pLocal3;
        if (!StatsGetState_1409D1C80(pArg2, nLocal5))
            continue;
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal5);
        if (!pLocal6)
            continue;
        int nLocal7 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, 350, 0);
        if (nLocal7 <= 0 || nLocal7 >= DataTablesGetNumSkills(pArg1->gameVersion))
            continue;
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal7);
        if (!pLocal8)
            continue;
        switch (Byte(pLocal8->n64))
        {
        case Byte(1):
            sub_0000000140E4DE70(pArg1, pArg2, pLocal6, pArg3);
        }
    }
}
