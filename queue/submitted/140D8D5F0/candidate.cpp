// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140CA4CD0(void*, void*, int, int, void*, int, int, void*, unsigned short);   // 0x0000000140CA4CD0
int sub_0000000140D8CEC0(void*, void*, void*, int, void*, void*, void*);   // 0x0000000140D8CEC0

// 0x0000000140D8D5F0
int sub_0000000140D8D5F0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140D8CEC0(pArg1, pArg2, nullptr, nArg3, pArg4, &nLocal1, &nLocal2))
        return 0;
    return sub_0000000140CA4CD0(pArg1, pArg2, nLocal1, nLocal2, nullptr, nArg3, 1, pArg4, 16);
}
