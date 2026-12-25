// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9A000;
struct Object_142C9A000
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

// 0x0000000142C9A000
void* sub_0000000142C9A000(Object_142C9A000* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->p18 = nullptr;
    pArg1->n20 = -1;
    return pArg1;
}
