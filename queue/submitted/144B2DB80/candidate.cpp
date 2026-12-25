// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2DB80;
struct Object_144B2DB80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

// 0x0000000144B2DB80
void* sub_0000000144B2DB80(Object_144B2DB80* pArg1)
{
    return pArg1->p08 ? pArg1->p18 : nullptr;
}
