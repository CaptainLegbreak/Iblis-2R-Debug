// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D8740;
struct Object_1457D8740
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001457D85F0(void*);   // 0x00000001457D85F0

// 0x00000001457D8740
void sub_00000001457D8740(Object_1457D8740* pArg1)
{
    sub_000000014033AB80(&pArg1->nA8);
    sub_00000001457D85F0(pArg1);
}
