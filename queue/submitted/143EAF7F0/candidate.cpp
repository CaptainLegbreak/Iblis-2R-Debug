// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000143EAF7F0
void sub_0000000143EAF7F0(int* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (unsigned int nLocal3 = 0; nLocal3 < 0x2000; ++nLocal3)
    {
        int nLocal4 = pArg1[(unsigned long long)nLocal3];
        nLocal1 += nLocal4;
        if (nLocal4 > nLocal2)
            nLocal2 = nLocal4;
        sub_0000000141969E50((void*)"Key %u = %d\n", nLocal3, nLocal4);
    }
    sub_0000000141969E50((void*)"Largest = %d\n", nLocal2);
    sub_0000000141969E50((void*)"Total = %d\n", nLocal1);
}
