// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct Object_140BB85A0;
struct Object_140BB85A0_1;
struct Object_140BB85A0_1
{
    char _unk0x00[0x40];
};
struct Object_140BB85A0
{
    char _unk0x00[0x8];
    short an08[1];                          // 0x08
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1190];
    unsigned char n1190;                    // 0x1190
    char _unk0x1191[0x37];
    void* p11C8;                            // 0x11C8
};
struct D2SkillsTxt
{
    char _unk0x00[0x23C];
    short n23C;                             // 0x23C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000140BB85A0
int sub_0000000140BB85A0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->p11C8, pArg2, 0);
    if (nLocal2 >= 0)
        return nLocal2;
    for (int nLocal3 = 0; nLocal3 < DataTablesGetNumSkills(nArg1); ++nLocal3)
    {
        D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal3);
        if (!pLocal4)
            continue;
        int nLocal5 = pLocal4->n23C;
        if (nLocal5 < 0 || (unsigned long long)(long long)nLocal5 >= (unsigned long long)sub_000000014039A1B0(&pLocal1->n1190))
            continue;
        Object_140BB85A0* pLocal6 = (Object_140BB85A0*)sub_000000014038E6C0(nArg1, nLocal3);
        if (!pLocal6)
            continue;
        void* pLocal7 = sub_0000000140F44550(pLocal6->an08[0]);
        Object_140BB85A0_1 tLocal8;
        sub_0000000140670D20(&tLocal8, pLocal7);
        if (!sub_0000000143776CB0(&tLocal8, pArg2))
            return nLocal3;
    }
    return -1;
}
