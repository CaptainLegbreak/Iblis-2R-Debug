// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E250;
struct Object_14095E250
{
    char _unk0x00[0x1C0];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x17];
    Object_14095E250* p15B8;                // 0x15B8
    Object_14095E250* p15C0;                // 0x15C0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90

// 0x000000014095E250
bool sub_000000014095E250(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001409A1B90(&pLocal1->n15A0))
        return false;
    Object_14095E250* pLocal2 = &((Object_14095E250*)sub_00000001409994E0(&pLocal1->n15A0))[nArg2];
    return pLocal2 >= pLocal1->p15B8 && pLocal2 < pLocal1->p15C0;
}
