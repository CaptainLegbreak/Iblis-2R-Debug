// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001441C3D40
void* sub_00000001441C3D40(long long nArg1, long long nArg2, long long nArg3)
{
    if (nArg1 == 0 || nArg2 == 0 && nArg3 == 0)
        return sub_0000000143AE6080(1);
    nArg2 += nArg3;
    if ((unsigned long long)nArg2 < nArg3)
        return nullptr;
    if (nArg1 > (unsigned long long)-1 / nArg2)
        return nullptr;
    return sub_0000000143AE6080(nArg1 * nArg2);
}
