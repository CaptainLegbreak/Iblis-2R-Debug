// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    void* pD8;                              // 0xD8
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x17];
    void* pF8;                              // 0xF8
    char _unk0x100[0x18];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    void* p130;                             // 0x130
    char _unk0x138[0x30];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    void* p180;                             // 0x180
    char _unk0x188[0x18];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x17];
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    void* p1D8;                             // 0x1D8
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x17];
    void* p1F8;                             // 0x1F8
    unsigned char n200;                     // 0x200
    char _unk0x201[0x17];
    void* p218;                             // 0x218
    char _unk0x220[0xB30];
    unsigned char nD50;                     // 0xD50
    char _unk0xD51[0x17];
    void* pD68;                             // 0xD68
    char _unk0xD70[0x248];
    unsigned char nFB8;                     // 0xFB8
    char _unk0xFB9[0x17];
    void* pFD0;                             // 0xFD0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140956C30(void*);   // 0x0000000140956C30
void sub_0000000140956C90(void*);   // 0x0000000140956C90
void sub_0000000140956CF0(void*);   // 0x0000000140956CF0
void sub_000000014095D0B0(void*);   // 0x000000014095D0B0
void sub_000000014095D1F0(void*);   // 0x000000014095D1F0
void sub_000000014095D330(void*);   // 0x000000014095D330
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x00000001409267D0
void sub_00000001409267D0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140956C90(&pLocal1->nE0);
    sub_000000014095D1F0(&pLocal1->nE0);
    sub_00000001419D8B70(pLocal1->pF8);
    sub_0000000140956C90(&pLocal1->n1E0);
    sub_000000014095D1F0(&pLocal1->n1E0);
    sub_00000001419D8B70(pLocal1->p1F8);
    sub_0000000140956CF0(&pLocal1->n00);
    sub_000000014095D330(&pLocal1->n00);
    sub_00000001419D8B70(pLocal1->p18);
    sub_0000000140956C90(&pLocal1->n20);
    sub_000000014095D1F0(&pLocal1->n20);
    sub_00000001419D8B70(pLocal1->p38);
    sub_0000000140956C90(&pLocal1->n40);
    sub_000000014095D1F0(&pLocal1->n40);
    sub_00000001419D8B70(pLocal1->p58);
    sub_0000000140956C90(&pLocal1->n60);
    sub_000000014095D1F0(&pLocal1->n60);
    sub_00000001419D8B70(pLocal1->p78);
    sub_0000000140956C90(&pLocal1->n80);
    sub_000000014095D1F0(&pLocal1->n80);
    sub_00000001419D8B70(pLocal1->p98);
    sub_0000000140956C90(&pLocal1->nD50);
    sub_000000014095D1F0(&pLocal1->nD50);
    sub_00000001419D8B70(pLocal1->pD68);
    sub_0000000140956C90(&pLocal1->nA0);
    sub_000000014095D1F0(&pLocal1->nA0);
    sub_00000001419D8B70(pLocal1->pB8);
    sub_0000000140956C90(&pLocal1->nC0);
    sub_000000014095D1F0(&pLocal1->nC0);
    sub_00000001419D8B70(pLocal1->pD8);
    sub_0000000140956C30(&pLocal1->n200);
    sub_000000014095D0B0(&pLocal1->n200);
    sub_00000001419D8B70(pLocal1->p218);
    sub_0000000140956C30(&pLocal1->nFB8);
    sub_000000014095D0B0(&pLocal1->nFB8);
    sub_00000001419D8B70(pLocal1->pFD0);
    sub_0000000140956C90(&pLocal1->n118);
    sub_000000014095D1F0(&pLocal1->n118);
    sub_00000001419D8B70(pLocal1->p130);
    sub_0000000140956C90(&pLocal1->n168);
    sub_000000014095D1F0(&pLocal1->n168);
    sub_00000001419D8B70(pLocal1->p180);
    sub_0000000140956C30(&pLocal1->n1A0);
    sub_000000014095D0B0(&pLocal1->n1A0);
    sub_00000001419D8B70(pLocal1->p1B8);
    sub_0000000140956C30(&pLocal1->n1C0);
    sub_000000014095D0B0(&pLocal1->n1C0);
    sub_00000001419D8B70(pLocal1->p1D8);
}
