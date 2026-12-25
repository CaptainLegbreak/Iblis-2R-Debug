// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143B0BCF0(void*);   // 0x0000000143B0BCF0

// 0x0000000143795350
void* sub_0000000143795350(long long* pArg1)
{
    if (!pArg1)
        return nullptr;
    long long nLocal1 = pArg1[-1];
    return (void*)((long long)sub_0000000143B0BCF0((void*)nLocal1) - ((long long)pArg1 - nLocal1));
}
