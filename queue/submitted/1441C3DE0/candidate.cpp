// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470

// 0x00000001441C3DE0
void* sub_00000001441C3DE0(void* pArg1, long long nArg2, long long nArg3)
{
    if (nArg2 == 0 || nArg3 == 0)
        return sub_0000000143AB1470(pArg1, 0);
    if (nArg2 > (unsigned long long)-1 / nArg3)
        return nullptr;
    return sub_0000000143AB1470(pArg1, nArg2 * nArg3);
}
