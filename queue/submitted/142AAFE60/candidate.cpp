// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AAFE60;
struct Object_142AAFE60_1;
struct Object_142AAFE60_1
{
    char _unk0x00[0x128];
};
struct Object_142AAFE60
{
    char _unk0x00[0x8];
    Object_142AAFE60_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_142AAFE60_1* p18;                // 0x18
};

// 0x0000000142AAFE60
void* sub_0000000142AAFE60(Object_142AAFE60* pArg1)
{
    Object_142AAFE60* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
