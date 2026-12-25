// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000143EAFA70
void sub_0000000143EAFA70(int* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 0x2000; ++nLocal1)
    {
        if (pArg1[(unsigned long long)nLocal1] != 0)
            sub_0000000141969E50((void*)"ptHashTable->nElements[%u] == %i\n", nLocal1, pArg1[(unsigned long long)nLocal1]);
    }
}
