// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x00000001433199B0
void* sub_00000001433199B0(void* pArg1, void** pArg2, int nArg3)
{
    void** pLocal1 = (void**)Allocate(pArg1, (int)((unsigned long long)(unsigned int)nArg3 << 3), 8);
    for (unsigned int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        pLocal1[(unsigned long long)nLocal2] = pArg2[(unsigned long long)nLocal2];
    }
    return pLocal1;
}
