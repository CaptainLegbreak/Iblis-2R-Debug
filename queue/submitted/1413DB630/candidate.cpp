// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413DB630;
struct Object_1413DB630_1;
struct Object_1413DB630_1
{
    char _unk0x00[0x58];
};
struct Object_1413DB630
{
    char _unk0x00[0x8];
    Object_1413DB630_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_1413DB630_1* p18;                // 0x18
};

// 0x00000001413DB630
void* sub_00000001413DB630(Object_1413DB630* pArg1)
{
    Object_1413DB630* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
