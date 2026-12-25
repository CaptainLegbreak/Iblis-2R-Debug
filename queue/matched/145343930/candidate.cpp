// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343930;
struct Object_145343930
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x0000000145343930
void* sub_0000000145343930(Object_145343930* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    pArg1->p08 = pArg2;
    return pLocal1;
}
