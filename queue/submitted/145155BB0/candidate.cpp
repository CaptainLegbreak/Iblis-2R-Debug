// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145159020(void*, void*, void*);   // 0x0000000145159020

// 0x0000000145155BB0
bool sub_0000000145155BB0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, void* pArg5)
{
    for (; pArg1 != pArg2 && pArg3 != pArg4; ++pArg1, ++pArg3)
    {
        unsigned char nLocal1 = *pArg3;
        unsigned char nLocal2 = *pArg1;
        if (sub_0000000145159020(&pArg5, &nLocal2, &nLocal1))
            return true;
        unsigned char nLocal3 = *pArg1;
        unsigned char nLocal4 = *pArg3;
        if (sub_0000000145159020(&pArg5, &nLocal4, &nLocal3))
            return false;
    }
    return pArg1 == pArg2 && pArg3 != pArg4;
}
