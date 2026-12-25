// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0

// 0x000000014084E620
int sub_000000014084E620(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg4 && nArg2 >= 0)
        return sub_00000001404E7DE0(pArg1, (void*)"+%d.%d", nArg2, nArg3);
    return sub_00000001404E7DE0(pArg1, (void*)"%d.%d", nArg2, nArg3);
}
