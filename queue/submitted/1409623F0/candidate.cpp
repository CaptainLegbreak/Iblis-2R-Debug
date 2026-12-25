// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x220];
    void* p220;                             // 0x220
    unsigned char n228;                     // 0x228
    char _unk0x229[0x1377];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x2F];
    unsigned char n15D0;                    // 0x15D0
};

void sub_00000001404863D0(void*);   // 0x00000001404863D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_0000000140998C80(void*);   // 0x0000000140998C80
void sub_0000000140998F80(void*);   // 0x0000000140998F80
void sub_00000001409A01B0(void*);   // 0x00000001409A01B0
void sub_00000001409A0BB0(void*);   // 0x00000001409A0BB0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x00000001409623F0
void sub_00000001409623F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_00000001419D8B70(pLocal1->p220);
    sub_0000000140998F80(&pLocal1->n15A0);
    sub_00000001409A0BB0(&pLocal1->n15A0);
    sub_0000000140998C80(&pLocal1->n15D0);
    sub_00000001409A01B0(&pLocal1->n15D0);
    sub_00000001404863D0(&pLocal1->n228);
    sub_000000014095CA70(&pLocal1->n228);
}
