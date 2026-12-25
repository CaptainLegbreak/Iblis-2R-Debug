// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0

// 0x00000001436D7850
void* sub_00000001436D7850(void* pArg1, long long nArg2, long long nArg3, void* pArg4)
{
    long long nLocal1 = nArg2 * nArg3;
    void* pLocal2 = pArg4;
    if (sub_000000014367E8B0(pLocal2, pArg1, (void*)nLocal1))
        return nullptr;
    return (void*)nLocal1;
}
