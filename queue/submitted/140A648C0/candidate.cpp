// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct Object_140A648C0;
struct Object_140A648C0_1;
struct Object_140A648C0
{
    char _unk0x00[0x23C];
    short n23C;                         // 0x23C
};
struct Object_140A648C0_1
{
    char _unk0x00[0x1190];
    unsigned char n1190;                // 0x1190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140A648C0
int sub_0000000140A648C0(unsigned char nArg1, int nArg2)
{
    Object_140A648C0* pLocal1 = (Object_140A648C0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = pLocal1->n23C;
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_000000014039A1B0(&((Object_140A648C0_1*)DataTablesGetInstance(nArg1))->n1190))
    {
        return 0;
    }
    return 1;
}
