// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14541AE90;
struct Object_14541AE90
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_000000014541A680(void*);   // 0x000000014541A680

// 0x000000014541AE90
void sub_000000014541AE90(Object_14541AE90* pArg1, unsigned char nArg2)
{
    sub_000000014541A680(pArg1);
    pArg1->n60 = nArg2;
}
