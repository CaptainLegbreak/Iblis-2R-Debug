// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AC06F0;
struct Object_142AC06F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

// 0x0000000142AC06F0
void* sub_0000000142AC06F0(void* pArg1, void* pArg2, Object_142AC06F0* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%u, ", pArg3->n04);
}
