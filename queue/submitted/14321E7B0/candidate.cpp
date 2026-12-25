// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14321E7B0)(void*);
struct Object_14321E7B0;
struct Object_14321E7B0
{
    char _unk0x00[0x350];
    Fn_14321E7B0 p350;                      // 0x350
};

// 0x000000014321E7B0
void sub_000000014321E7B0(Object_14321E7B0* pArg1, int* pArg2)
{
    pArg2[0] = pArg1->p350(pArg1);
}
