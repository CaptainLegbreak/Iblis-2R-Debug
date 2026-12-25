// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FFD0;
struct Object_14337FFD0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x000000014337FFD0
void* sub_000000014337FFD0(Object_14337FFD0* pArg1, void** pArg2)
{
    pArg1->p08 = *pArg2;
    return pArg1;
}
