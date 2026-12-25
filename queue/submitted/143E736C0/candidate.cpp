// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E736C0)(void*);
struct Object_143E736C0;
struct Object_143E736C0_1;
struct Object_143E736C0_1
{
    char _unk0x00[0x18];
    Fn_143E736C0 p18;                       // 0x18
};
struct Object_143E736C0
{
    Object_143E736C0_1* p00;                // 0x00
    char _unk0x08[0x58];
    int n60;                                // 0x60
};

// 0x0000000143E736C0
void sub_0000000143E736C0(Object_143E736C0* pArg1)
{
    pArg1->n60 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
