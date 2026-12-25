// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140BB4400;
struct Object_140BB4400_1;
struct Object_140BB4400_1
{
    char _unk0x00[0x184];
    short n184;                             // 0x184
};
struct Object_140BB4400
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2DataTablesStrc
{
    char _unk0x00[0x11B0];
    unsigned char n11B0;                    // 0x11B0
};

void* sub_00000001403883C0(void*, void*);   // 0x00000001403883C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140BBAB80(void*);   // 0x0000000140BBAB80
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB4400
int sub_0000000140BB4400(Object_140BB4400* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = sub_0000000140BBAB80(pLocal1);
    int nLocal3 = sub_0000000143A6B4B0((char const*)pLocal1);
    int nLocal4 = sub_0000000143A6B4B0((char const*)pLocal2);
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DATATBLS_GetDataTables(pArg1->n106);
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumSkills(pArg1->n106) && nLocal4 > 20)
    {
        void* pLocal6 = &pLocal5->n11B0;
        ((Object_140BB4400_1*)sub_00000001403883C0(pLocal6, (void*)(long long)nLocal3))->n184 = (short)nLocal4;
    }
    return 1;
}
