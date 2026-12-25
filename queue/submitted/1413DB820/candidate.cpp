// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413DB820;
struct Object_1413DB820_1;
struct Object_1413DB820_1
{
    char _unk0x00[0x1528];
};
struct Object_1413DB820
{
    char _unk0x00[0x8];
    Object_1413DB820_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_1413DB820_1* p18;                // 0x18
};

// 0x00000001413DB820
void* sub_00000001413DB820(Object_1413DB820* pArg1)
{
    Object_1413DB820* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
