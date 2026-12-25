// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014066A710(void*);   // 0x000000014066A710
int sub_0000000140672BE0(int);   // 0x0000000140672BE0

// 0x000000014066A290
bool sub_000000014066A290(void* pArg1, int* pArg2)
{
    return (sub_0000000140672BE0(*pArg2) & 0xFFFFF) == sub_0000000140672BE0(sub_000000014066A710(pArg1));
}
