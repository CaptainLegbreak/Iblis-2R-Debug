// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E73F80)(void*);
struct Object_143E73F80;
struct Object_143E73F80_1;
struct Object_143E73F80_1
{
    char _unk0x00[0x18];
    Fn_143E73F80 p18;                       // 0x18
};
struct Object_143E73F80
{
    Object_143E73F80_1* p00;                // 0x00
    char _unk0x08[0x60];
    int n68;                                // 0x68
};

// 0x0000000143E73F80
void sub_0000000143E73F80(Object_143E73F80* pArg1)
{
    pArg1->n68 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
