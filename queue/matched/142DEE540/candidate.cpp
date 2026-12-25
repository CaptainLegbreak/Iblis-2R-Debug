// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DEE540;
struct Object_142DEE540
{
    char _unk0x00[0xC];
};

void sub_000000014291BB60(void*, void*);   // 0x000000014291BB60

// 0x0000000142DEE540
void* sub_0000000142DEE540(Object_142DEE540* pArg1, void* pArg2)
{
    sub_000000014291BB60(&pArg1[0], pArg2);
    sub_000000014291BB60(&pArg1[1], pArg2);
    return pArg1;
}
