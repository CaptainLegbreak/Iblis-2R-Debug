// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
    char _unk0x189[0xF97];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x17];
    void* p1138;                            // 0x1138
    char _unk0x1140[0x15C0];
    unsigned char n2700;                    // 0x2700
};

void sub_00000001404863D0(void*);   // 0x00000001404863D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_0000000140B073B0(void*);   // 0x0000000140B073B0
void sub_0000000140B07910(void*);   // 0x0000000140B07910
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70
void sub_00000001419DA840(void*, void*);   // 0x00000001419DA840

// 0x0000000140B045E0
void sub_0000000140B045E0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_00000001404863D0(&pLocal1->n188);
    sub_000000014095CA70(&pLocal1->n188);
    sub_0000000140B073B0(&pLocal1->n1120);
    sub_0000000140B07910(&pLocal1->n1120);
    if (pLocal1->p1138)
        sub_00000001419D8B70(pLocal1->p1138);
    sub_00000001419DA840(&pLocal1->n2700, (void*)"Missiles");
}
