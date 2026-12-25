// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14074C0D0)(void*);
struct Object_14074C0D0;
struct Object_14074C0D0_1;
struct Object_14074C0D0_1
{
    char _unk0x00[0x18];
    Fn_14074C0D0 p18;                       // 0x18
};
struct Object_14074C0D0
{
    Object_14074C0D0_1* p00;                // 0x00
    char _unk0x08[0x40];
    int n48;                                // 0x48
};

// 0x000000014074C0D0
void sub_000000014074C0D0(Object_14074C0D0* pArg1)
{
    pArg1->n48 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
