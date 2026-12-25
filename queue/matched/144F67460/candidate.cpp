// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F67460;
struct Object_144F67460_1;
struct Object_144F67460_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
struct Object_144F67460
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_144F67460_1* p38;                // 0x38
};

// 0x0000000144F67460
void sub_0000000144F67460(Object_144F67460* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1 && pArg1->n00 & 0x40 && pArg1->p38)
    {
        Object_144F67460_1* pLocal1 = pArg1->p38;
        pLocal1->p48 = pArg2;
        pLocal1->p50 = pArg3;
    }
}
