// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C0B0;
struct Object_14068C0B0_1;
struct Object_14068C0B0_1
{
    char _unk0x00[0x28];
};
struct Object_14068C0B0
{
    char _unk0x00[0x8];
    Object_14068C0B0_1* p08;                // 0x08
    Object_14068C0B0_1* p10;                // 0x10
};

// 0x000000014068C0B0
void* sub_000000014068C0B0(Object_14068C0B0* pArg1)
{
    Object_14068C0B0* pLocal1 = pArg1;
    return (void*)(pLocal1->p10 - pLocal1->p08);
}
