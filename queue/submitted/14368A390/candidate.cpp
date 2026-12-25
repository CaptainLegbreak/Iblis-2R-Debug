// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000148248020[];   // 0x0000000148248020
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x000000014368A390
void* sub_000000014368A390(void* pArg1)
{
    void** pLocal2;
    for (void*** pLocal1 = (void***)g_0000000148248020; pLocal2 = *pLocal1; ++pLocal1)
    {
        if (sub_000000014369FAA0(*pLocal2, pArg1))
            return pLocal2;
    }
    return nullptr;
}
