// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001413ECE50(void*, void*);   // 0x00000001413ECE50

// 0x0000000141262AC0
bool sub_0000000141262AC0(int* pArg1, int* pArg2)
{
    return *pArg1 < *pArg2 ? true : *pArg2 < *pArg1 ? false : sub_00000001413ECE50(pArg1, pArg2);
}
