// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A316E0;
struct Object_142A316E0_1;
struct Object_142A316E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_142A316E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_0000000142A22170(void*);   // 0x0000000142A22170
void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0

// 0x0000000142A316E0
void* sub_0000000142A316E0(Object_142A316E0* pArg1, Object_142A316E0_1* pArg2)
{
    sub_0000000142A234B0(&pArg1->n08, sub_0000000142A22170(&pArg2->n08));
    sub_0000000142A234B0(&pArg1->n10, sub_0000000142A22170(&pArg2->n10));
    sub_0000000142A234B0(&pArg1->n18, sub_0000000142A22170(&pArg2->n18));
    sub_0000000142A234B0(&pArg1->n20, sub_0000000142A22170(&pArg2->n20));
    sub_0000000142A234B0(&pArg1->n28, sub_0000000142A22170(&pArg2->n28));
    sub_0000000142A234B0(&pArg1->n30, sub_0000000142A22170(&pArg2->n30));
    return pArg1;
}
