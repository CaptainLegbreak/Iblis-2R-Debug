// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343970;
struct Object_145343970
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x0000000145343970
void* sub_0000000145343970(Object_145343970* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p10;
    pArg1->p10 = pArg2;
    return pLocal1;
}
