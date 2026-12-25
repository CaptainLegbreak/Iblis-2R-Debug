// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1404CA720)(void*);
struct Object_1404CA720;
struct Object_1404CA720_1;
struct Object_1404CA720_1
{
    char _unk0x00[0x18];
    Fn_1404CA720 p18;                       // 0x18
};
struct Object_1404CA720
{
    Object_1404CA720_1* p00;                // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};

// 0x00000001404CA720
void sub_00000001404CA720(Object_1404CA720* pArg1)
{
    pArg1->n38 = 0;
    pArg1->p00->p18(&pArg1->p00);
}
