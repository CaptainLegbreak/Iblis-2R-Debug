// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521E600;
struct Object_14521E600
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x21F];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x7];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x1F];
    unsigned char n2E8;                     // 0x2E8
};

void sub_0000000145186CB0(void*);   // 0x0000000145186CB0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014522C620(void*);   // 0x000000014522C620
void sub_000000014522C740(void*);   // 0x000000014522C740

// 0x000000014521E600
void sub_000000014521E600(Object_14521E600* pArg1)
{
    sub_000000014522C740(&pArg1->n2E8);
    sub_000000014522C620(&pArg1->n2C8);
    sub_0000000145186CB0(&pArg1->nA0);
    pArg1->n2C0 = 0;
}
