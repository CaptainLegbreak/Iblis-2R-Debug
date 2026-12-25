// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409CCAB0_1;
struct D2DataTablesStrc
{
    char _unk0x00[0x14B8];
    unsigned char n14B8;                    // 0x14B8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C0A30(void*, void*, int);   // 0x00000001409C0A30
void* sub_00000001409C25E0(void*, void*);   // 0x00000001409C25E0
void* sub_00000001409CC1E0(void*);   // 0x00000001409CC1E0
void* sub_00000001409CCAB0(Object_1409CCAB0_1*);   // 0x00000001409CCAB0

// 0x00000001409AFA00
void* sub_00000001409AFA00(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_00000001409C25E0(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409CCAB0((Object_1409CCAB0_1*)(&pLocal1->n14B8));
    void* pLocal6 = sub_00000001409CC1E0(&pLocal1->n14B8);
    void* pLocal7 = sub_00000001409C0A30(pLocal6, pLocal5, nLocal4);
    return pLocal7 == sub_00000001409CCAB0((Object_1409CCAB0_1*)(&pLocal1->n14B8)) ? nullptr : pLocal7;
}
