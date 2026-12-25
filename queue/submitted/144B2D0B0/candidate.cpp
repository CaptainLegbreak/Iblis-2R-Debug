// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2D0B0;
struct Object_144B2D0B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

// 0x0000000144B2D0B0
void sub_0000000144B2D0B0(Object_144B2D0B0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p10 = pArg3;
}
