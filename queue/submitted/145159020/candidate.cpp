// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145159020
bool sub_0000000145159020(void* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    return (*pArg2 >= 65 && *pArg2 <= 90 ? *pArg2 + 32 : *pArg2) < (*pArg3 >= 65 && *pArg3 <= 90 ? *pArg3 + 32 : *pArg3);
}
