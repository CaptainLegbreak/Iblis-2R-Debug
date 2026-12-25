// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FBA20
void* sub_00000001431FBA20(int nArg1, int nArg2)
{
    long long nLocal1 = (long long)nArg1 * (long long)nArg2;
    return (void*)(nLocal1 + 0x8000 - (long long)(nLocal1 < 0 ? (void*)1 : nullptr) >> 16);
}
