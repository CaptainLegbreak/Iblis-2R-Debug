// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405D180;
struct Object_14405D180
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
};

void sub_0000000144031F20(void*);   // 0x0000000144031F20
void sub_000000014405CA50(void*);   // 0x000000014405CA50

// 0x000000014405D180
void sub_000000014405D180(Object_14405D180* pArg1)
{
    sub_0000000144031F20(&pArg1->nC8);
    sub_0000000144031F20(&pArg1->n90);
    sub_0000000144031F20(&pArg1->n58);
    sub_0000000144031F20(&pArg1->n20);
    sub_000000014405CA50(pArg1);
}
