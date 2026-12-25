// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14321EC00)(void*, int, int);
struct Object_14321EC00;
struct Object_14321EC00
{
    char _unk0x00[0x320];
    Fn_14321EC00 p320;                      // 0x320
};

// 0x000000014321EC00
void sub_000000014321EC00(Object_14321EC00* pArg1, int* pArg2)
{
    pArg2[0] = !(pArg1->p320(pArg1, pArg2[0], 0) & 0x7F) ? 1 : 0;
}
