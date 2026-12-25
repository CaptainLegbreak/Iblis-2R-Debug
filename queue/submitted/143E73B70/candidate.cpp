// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E73B70)(void*);
struct Object_143E73B70;
struct Object_143E73B70_1;
struct Object_143E73B70_1
{
    char _unk0x00[0x18];
    Fn_143E73B70 p18;                       // 0x18
};
struct Object_143E73B70
{
    Object_143E73B70_1* p00;                // 0x00
    char _unk0x08[0x50];
    int n58;                                // 0x58
};

// 0x0000000143E73B70
void sub_0000000143E73B70(Object_143E73B70* pArg1)
{
    pArg1->n58 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
