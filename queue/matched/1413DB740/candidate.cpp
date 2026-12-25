// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413DB740;
struct Object_1413DB740_1;
struct Object_1413DB740_1
{
    char _unk0x00[0xC];
};
struct Object_1413DB740
{
    char _unk0x00[0x8];
    Object_1413DB740_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_1413DB740_1* p18;                // 0x18
};

// 0x00000001413DB740
void* sub_00000001413DB740(Object_1413DB740* pArg1)
{
    Object_1413DB740* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
