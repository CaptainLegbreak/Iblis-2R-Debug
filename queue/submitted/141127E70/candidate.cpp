// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141127E70;
struct Object_141127E70_1;
struct Object_141127E70_1
{
    Object_141127E70* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_141127E70
{
    char _unk0x00[0x190];
};

// 0x0000000141127E70
void* sub_0000000141127E70(Object_141127E70_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
