// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143D7A0;
struct Object_14143D7A0_1;
struct Object_14143D7A0_1
{
    char _unk0x00[0xC];
};
struct Object_14143D7A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_14143D7A0_1 t20;                 // 0x20
    unsigned char n2C;                      // 0x2C
};

extern Object_14143D7A0_1 g_0000000145EC52B8;   // 0x0000000145EC52B8
void* sub_0000000140535610(void*);   // 0x0000000140535610
void* sub_00000001412BE620(void*);   // 0x00000001412BE620

// 0x000000014143D7A0
void* sub_000000014143D7A0(Object_14143D7A0* pArg1)
{
    sub_00000001412BE620(&pArg1->n00);
    sub_0000000140535610(&pArg1->n10);
    sub_0000000140535610(&pArg1->n18);
    pArg1->t20 = g_0000000145EC52B8;
    pArg1->n2C = 0;
    return pArg1;
}
