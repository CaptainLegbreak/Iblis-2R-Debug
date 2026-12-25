// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A94D50;
struct Object_140A94D50
{
    char _unk0x00[0x18];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1950];
    Object_140A94D50 at1950[1];             // 0x1950
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140AC8E80(void*);   // 0x0000000140AC8E80
void sub_0000000140AD0850(void*);   // 0x0000000140AD0850

// 0x0000000140A94D50
void sub_0000000140A94D50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        sub_0000000140AC8E80(&pLocal1->at1950[nLocal2]);
        sub_0000000140AD0850(&pLocal1->at1950[nLocal2]);
    }
}
