// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2EF90;
struct Object_142A2EF90_1;
struct Object_142A2EF90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_142A2EF90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000142A2DBC0(void*, void*);   // 0x0000000142A2DBC0
void* sub_0000000142A2DC30(void*, void*);   // 0x0000000142A2DC30

// 0x0000000142A2EF90
void* sub_0000000142A2EF90(Object_142A2EF90* pArg1, Object_142A2EF90_1* pArg2)
{
    sub_0000000142A2DBC0(&pArg1->n00, &pArg2->n00);
    sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
    sub_00000001403390D0(&pArg1->n10, &pArg2->n10);
    sub_00000001403390D0(&pArg1->n18, &pArg2->n18);
    return sub_0000000142A2DC30(pArg1, pArg2);
}
