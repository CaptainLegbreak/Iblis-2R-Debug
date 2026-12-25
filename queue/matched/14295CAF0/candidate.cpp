// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620

// 0x000000014295CAF0
unsigned char sub_000000014295CAF0(void* pArg1, void* pArg2, bool* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = nArg4;
    if (sub_000000014295C620(pArg1, pArg2, pArg3 ? *pArg3 : false, nLocal1))
    {
        if (pArg3)
            *pArg3 = !*pArg3;
        return 1;
    }
    return 0;
}
