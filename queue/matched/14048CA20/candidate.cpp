// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014048B850(void*, void*, void*);   // 0x000000014048B850
void* sub_000000014048C3E0(void*, void*, unsigned char);   // 0x000000014048C3E0
void* sub_000000014048C8B0(void*);   // 0x000000014048C8B0

// 0x000000014048CA20
void* sub_000000014048CA20(void** pArg1, void** pArg2, unsigned char nArg3)
{
    pArg1 = (void**)sub_000000014048C3E0(pArg1, pArg2, nArg3);
    if (pArg1 == pArg2)
        return pArg2;
    void** pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_000000014048B850(&nArg3, pLocal1, pArg1))
        {
            ++pLocal1;
            *pLocal1 = *(void**)sub_000000014048C8B0(pArg1);
        }
    }
    ++pLocal1;
    return pLocal1;
}
