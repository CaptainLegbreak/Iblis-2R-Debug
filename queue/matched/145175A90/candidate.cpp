// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145175A90;
struct Object_145175A90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
};

extern char g_0000000149393940[];   // 0x0000000149393940
void* sub_000000014517A380(void*);   // 0x000000014517A380
void* sub_000000014517A4C0(void*);   // 0x000000014517A4C0
void* sub_000000014517A570(void*);   // 0x000000014517A570
void* sub_000000014517A870(void*);   // 0x000000014517A870

// 0x0000000145175A90
void* sub_0000000145175A90(Object_145175A90* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_000000014517A870(pArg1);
    pArg1->p00 = g_0000000149393940;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    sub_000000014517A570(&pArg1->n28);
    sub_000000014517A380(&pArg1->n38);
    sub_000000014517A4C0(&pArg1->n48);
    return pArg1;
}
