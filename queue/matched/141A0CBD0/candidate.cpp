// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0CBD0;
struct Object_141A0CBD0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000141A0CBD0
void sub_0000000141A0CBD0(Object_141A0CBD0* pArg1)
{
    if (!pArg1)
        return;
    Object_141A0CBD0* pLocal1 = pArg1;
    sub_00000001437AC9B0(&pLocal1->n48);
}
