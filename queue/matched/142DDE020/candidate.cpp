// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDE020;
struct Object_142DDE020
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D087];
    unsigned char n1D090;                   // 0x1D090
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_0000000142DE2560(void*);   // 0x0000000142DE2560

// 0x0000000142DDE020
void sub_0000000142DDE020(Object_142DDE020* pArg1)
{
    sub_0000000142DE2560(&pArg1->n1D090);
    sub_000000014033AB80(&pArg1->n08);
}
