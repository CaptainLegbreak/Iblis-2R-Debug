// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD9710;
struct Object_142AD9710
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40

// 0x0000000142AD9710
void* sub_0000000142AD9710(void* pArg1, void* pArg2, Object_142AD9710* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%i,", pArg3->nB8);
}
