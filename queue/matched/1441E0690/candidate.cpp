// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001441E0690
void* sub_00000001441E0690(long long nArg1, long long nArg2)
{
    if (nArg1 == 0 || nArg2 == 0)
        return sub_0000000143AE6080(1);
    if (nArg1 > (unsigned long long)-1 / nArg2)
        return nullptr;
    return sub_0000000143AE6080(nArg1 * nArg2);
}
