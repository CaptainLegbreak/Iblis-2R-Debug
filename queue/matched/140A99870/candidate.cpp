// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A99870;
struct Object_140A99870
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3FC];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x17];
    Object_140A99870 at538[1];              // 0x538
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140AC8D00(void*);   // 0x0000000140AC8D00
void sub_0000000140AD0350(void*);   // 0x0000000140AD0350

// 0x0000000140A99870
void sub_0000000140A99870(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140AC8D00(&pLocal1->n520);
    sub_0000000140AD0350(&pLocal1->n520);
    for (int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        (&pLocal1->at538[0])->an00[nLocal2] = -1;
        (&pLocal1->at538[1])->an00[nLocal2] = -1;
    }
}
