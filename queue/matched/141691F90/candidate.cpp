// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141691F90;
struct Object_141691F90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1407];
    unsigned char n1428;                    // 0x1428
    char _unk0x1429[0x17];
    unsigned char n1440;                    // 0x1440
    char _unk0x1441[0x17];
    unsigned char n1458;                    // 0x1458
};

void sub_0000000141691E10(void*);   // 0x0000000141691E10
void sub_0000000141691E50(void*);   // 0x0000000141691E50
void sub_0000000141691E70(void*);   // 0x0000000141691E70
void sub_0000000141691EB0(void*);   // 0x0000000141691EB0

// 0x0000000141691F90
void sub_0000000141691F90(Object_141691F90* pArg1)
{
    sub_0000000141691EB0(&pArg1->n1458);
    sub_0000000141691E50(&pArg1->n1440);
    sub_0000000141691E70(&pArg1->n1428);
    sub_0000000141691E10(&pArg1->n20);
    sub_0000000141691EB0(&pArg1->n08);
}
