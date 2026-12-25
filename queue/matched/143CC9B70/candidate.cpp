// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143CC9B70
bool sub_0000000143CC9B70(void* pArg1, unsigned long long nArg2, long long* pArg3, long long* pArg4)
{
    bool bLocal1 = false;
    *pArg3 = nArg2 - nArg2 % 120;
    *pArg4 = nArg2 / 120 % 5;
    bLocal1 = true;
    return bLocal1;
}
