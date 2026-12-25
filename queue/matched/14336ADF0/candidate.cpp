// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336ADF0;
struct Object_14336ADF0_1;
struct Object_14336ADF0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
struct Object_14336ADF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x000000014336ADF0
void sub_000000014336ADF0(void* pArg1, Object_14336ADF0* pArg2, Object_14336ADF0_1* pArg3)
{
    pArg2->p10 = pArg3->p40;
    pArg2->p18 = pArg3->p48;
    pArg2->p20 = pArg3->p50;
}
