// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014378F0D0
bool sub_000000014378F0D0(char* pArg1, char* pArg2)
{
    bool bLocal1 = *pArg1 == 47 || *pArg1 == 92 || !*pArg1;
    bool bLocal2 = *pArg2 == 47 || *pArg2 == 92 || !*pArg2;
    return bLocal1 && bLocal2;
}
