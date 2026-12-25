// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x103F];
    unsigned char n1190;                    // 0x1190
    char _unk0x1191[0x17];
    void* p11A8;                            // 0x11A8
    unsigned char n11B0;                    // 0x11B0
    char _unk0x11B1[0x17];
    void* p11C8;                            // 0x11C8
    unsigned char n11D0;                    // 0x11D0
    char _unk0x11D1[0x17];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x4];
    unsigned char n11F0;                    // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                    // 0x1208
    char _unk0x1209[0x14AF];
    void* p26B8;                            // 0x26B8
    unsigned char n26C0;                    // 0x26C0
    char _unk0x26C1[0x17];
    void* p26D8;                            // 0x26D8
    unsigned char n26E0;                    // 0x26E0
    char _unk0x26E1[0x17];
    void* p26F8;                            // 0x26F8
    unsigned char n2700;                    // 0x2700
};

void sub_00000001404863D0(void*);   // 0x00000001404863D0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140956B70(void*);   // 0x0000000140956B70
void sub_0000000140956C30(void*);   // 0x0000000140956C30
void sub_0000000140956ED0(void*);   // 0x0000000140956ED0
void sub_0000000140956F30(void*);   // 0x0000000140956F30
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_000000014095CBB0(void*);   // 0x000000014095CBB0
void sub_000000014095CCF0(void*);   // 0x000000014095CCF0
void sub_000000014095D970(void*);   // 0x000000014095D970
void sub_000000014095DAB0(void*);   // 0x000000014095DAB0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70
void sub_00000001419DA840(void*, void*);   // 0x00000001419DA840

// 0x000000014092FA60
void sub_000000014092FA60(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_000000014059C2D0(&pLocal1->n11D0);
    sub_000000014095CCF0(&pLocal1->n11D0);
    sub_0000000140956B70(&pLocal1->n11F0);
    sub_000000014095CBB0(&pLocal1->n11F0);
    pLocal1->n11E8 = 0;
    sub_0000000140956B70(&pLocal1->n1208);
    sub_000000014095CBB0(&pLocal1->n1208);
    sub_00000001404863D0(&pLocal1->n138);
    sub_000000014095CA70(&pLocal1->n138);
    sub_00000001404863D0(&pLocal1->n150);
    sub_000000014095CA70(&pLocal1->n150);
    sub_0000000140956ED0(&pLocal1->n11B0);
    sub_000000014095D970(&pLocal1->n11B0);
    sub_00000001419D8B70(pLocal1->p11C8);
    sub_0000000140956F30(&pLocal1->n1190);
    sub_000000014095DAB0(&pLocal1->n1190);
    sub_00000001419D8B70(pLocal1->p11A8);
    sub_00000001419D8B70(pLocal1->p26B8);
    sub_00000001419D8B70(pLocal1->p26D8);
    sub_0000000140956C30(&pLocal1->n26C0);
    sub_00000001419D8B70(pLocal1->p26F8);
    sub_0000000140956C30(&pLocal1->n26E0);
    sub_00000001419DA840(&pLocal1->n2700, (void*)"Skills");
}
