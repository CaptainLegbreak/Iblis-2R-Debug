// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047A2E0;
struct Object_14047A2E0_1;
struct Object_14047A2E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_14047A2E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void sub_0000000140471650(void*, void*);   // 0x0000000140471650
void sub_00000001404716F0(void*, void*);   // 0x00000001404716F0
void sub_00000001404717B0(void*, void*);   // 0x00000001404717B0

// 0x000000014047A2E0
void sub_000000014047A2E0(Object_14047A2E0* pArg1, Object_14047A2E0_1* pArg2)
{
    sub_00000001404716F0(&pArg1->n00, &pArg2->n00);
    sub_00000001404716F0(&pArg1->n08, &pArg2->n08);
    sub_0000000140471650(&pArg1->n10, &pArg2->n10);
    sub_0000000140471650(&pArg1->n18, &pArg2->n18);
    sub_0000000140471650(&pArg1->n20, &pArg2->n20);
    sub_00000001404717B0(&pArg1->n28, &pArg2->n28);
}
