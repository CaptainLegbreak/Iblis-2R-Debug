// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x17];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x17];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x157];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x2F];
    unsigned char n498;                     // 0x498
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140940C90(void*, void*);   // 0x0000000140940C90
void sub_0000000140956B70(void*);   // 0x0000000140956B70
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void sub_0000000140956F90(void*);   // 0x0000000140956F90
void sub_000000014095CBB0(void*);   // 0x000000014095CBB0
void sub_000000014095CE30(void*);   // 0x000000014095CE30
void sub_000000014095DBF0(void*);   // 0x000000014095DBF0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140931E20
void sub_0000000140931E20(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140956BD0(&pLocal1->n2B0);
    sub_000000014095CE30(&pLocal1->n2B0);
    sub_0000000140956B70(&pLocal1->n420);
    sub_000000014095CBB0(&pLocal1->n420);
    sub_0000000140956B70(&pLocal1->n438);
    sub_000000014095CBB0(&pLocal1->n438);
    sub_0000000140956B70(&pLocal1->n450);
    sub_000000014095CBB0(&pLocal1->n450);
    sub_0000000140956B70(&pLocal1->n468);
    sub_000000014095CBB0(&pLocal1->n468);
    sub_0000000140956B70(&pLocal1->n498);
    sub_000000014095CBB0(&pLocal1->n498);
    sub_0000000140940C90(&pLocal1->n2C8, (void*)43);
    sub_0000000140956F90(&pLocal1->n290);
    sub_000000014095DBF0(&pLocal1->n290);
    sub_00000001419D8B70(pLocal1->p2A8);
}
