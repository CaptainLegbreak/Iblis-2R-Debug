// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2D140;
struct Object_144B2D140
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

// 0x0000000144B2D140
void* sub_0000000144B2D140(Object_144B2D140* pArg1)
{
    return pArg1->p00 ? pArg1->p10 : nullptr;
}
