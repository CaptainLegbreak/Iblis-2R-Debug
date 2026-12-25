// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x19C8];
    unsigned char n19C8;                    // 0x19C8
    char _unk0x19C9[0x27];
    unsigned char n19F0;                    // 0x19F0
    char _unk0x19F1[0x27];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x27];
    unsigned char n1A40;                    // 0x1A40
    char _unk0x1A41[0x17];
    unsigned char n1A58;                    // 0x1A58
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140B0C750(void*);   // 0x0000000140B0C750
void sub_0000000140B0CC50(void*);   // 0x0000000140B0CC50

// 0x0000000140B0A7E0
void sub_0000000140B0A7E0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140B0C750(&pLocal1->n19C8);
    sub_0000000140B0CC50(&pLocal1->n19C8);
    sub_0000000140B0C750(&pLocal1->n19F0);
    sub_0000000140B0CC50(&pLocal1->n19F0);
    sub_0000000140B0C750(&pLocal1->n1A18);
    sub_0000000140B0CC50(&pLocal1->n1A18);
    sub_0000000140B0C750(&pLocal1->n1A40);
    sub_0000000140B0CC50(&pLocal1->n1A40);
    sub_0000000140B0C750(&pLocal1->n1A58);
    sub_0000000140B0CC50(&pLocal1->n1A58);
}
