// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434280F0;
struct Object_1434280F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

// 0x00000001434280F0
void* sub_00000001434280F0(Object_1434280F0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = pArg2;
    return pLocal1;
}
