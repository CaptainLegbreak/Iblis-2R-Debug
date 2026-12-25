// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14194E770;
struct Object_14194E770
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_0000000141951370(void*);   // 0x0000000141951370
void* sub_00000001419513B0(void*);   // 0x00000001419513B0

// 0x000000014194E770
void* sub_000000014194E770(Object_14194E770* pArg1)
{
    sub_0000000141951370(&pArg1->n10);
    sub_00000001419513B0(&pArg1->n20);
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    return pArg1;
}
