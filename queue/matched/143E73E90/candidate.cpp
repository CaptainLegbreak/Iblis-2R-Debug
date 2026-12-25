// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E73E90)(void*);
struct Object_143E73E90;
struct Object_143E73E90_1;
struct Object_143E73E90_1
{
    char _unk0x00[0x18];
    Fn_143E73E90 p18;                       // 0x18
};
struct Object_143E73E90
{
    Object_143E73E90_1* p00;                // 0x00
    char _unk0x08[0x20];
    int n28;                                // 0x28
};

// 0x0000000143E73E90
void sub_0000000143E73E90(Object_143E73E90* pArg1)
{
    pArg1->n28 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
