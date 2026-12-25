// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B10940;
struct Object_140B10940
{
    char _unk0x00[0x118];
    short an118[1];                         // 0x118
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1558];
    unsigned char n1558;                    // 0x1558
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140B13520(void*, void*);   // 0x0000000140B13520

// 0x0000000140B10940
void sub_0000000140B10940(unsigned char nArg1, int nArg2, short* pArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n1558;
        pArg3[nLocal2] = ((Object_140B10940*)sub_0000000140B13520(pLocal3, (void*)(long long)nArg2))->an118[nLocal2];
    }
}
