// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457A4A20;
struct Object_1457A4A20_1;
struct Object_1457A4A20_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1457A4A20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    bool b78;                               // 0x78
    bool b79;                               // 0x79
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void sub_00000001457A52B0(void*, void*, void*, unsigned char);   // 0x00000001457A52B0

// 0x00000001457A4A20
void* sub_00000001457A4A20(Object_1457A4A20* pArg1, Object_1457A4A20_1* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"/data", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001457A52B0(&pArg1->n00, pArg2, &tLocal1, 1);
    FreeBuffer(tLocal1);
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"/flowrules", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001457A52B0(&pArg1->n28, pArg2, &tLocal3, 0);
    FreeBuffer(tLocal3);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"/health", (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_00000001457A52B0(&pArg1->n50, pArg2, &tLocal5, 0);
    FreeBuffer(tLocal5);
    pArg1->b78 = sub_000000014066A300(&pArg1->n00, &pArg2->nD0);
    pArg1->b79 = !sub_00000001403975D0(&pArg1->n00) && !sub_00000001403975D0(&pArg1->n28) && !sub_00000001403975D0(&pArg1->n50);
    return pArg1;
}
