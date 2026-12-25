// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014034AA10
void* sub_000000014034AA10(unsigned long long nArg1)
{
    void* pLocal1 = (void*)8;
    return (void*)(nArg1 + (8 - nArg1 % 8) % 8);
}
