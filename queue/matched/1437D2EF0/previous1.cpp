// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143782120(void*);   // 0x0000000143782120

// 0x00000001437D2EF0
int sub_00000001437D2EF0(void* pArg1, void** pArg2, int nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = sub_0000000143782120(pArg1);
        if (!pLocal2)
            return nLocal1;
        pArg2[(unsigned long long)nLocal1] = pLocal2;
    }
    return nArg3;
}
