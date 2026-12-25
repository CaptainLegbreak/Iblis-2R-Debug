// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1404CA6D0)(void*);
struct Object_1404CA6D0;
struct Object_1404CA6D0_1;
struct Object_1404CA6D0_1
{
    char _unk0x00[0x18];
    Fn_1404CA6D0 p18;                       // 0x18
};
struct Object_1404CA6D0
{
    Object_1404CA6D0_1* p00;                // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
};

// 0x00000001404CA6D0
void sub_00000001404CA6D0(Object_1404CA6D0* pArg1)
{
    pArg1->n40 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
