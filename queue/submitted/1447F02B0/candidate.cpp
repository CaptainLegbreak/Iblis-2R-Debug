// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141D59E30(void*, void*);   // 0x0000000141D59E30

// 0x00000001447F02B0
void sub_00000001447F02B0(int* pArg1, int nArg2, int nArg3, int nArg4)
{
    int* pLocal1 = pArg1;
    int* pLocal2 = (int*)sub_0000000141D59E30(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    for (unsigned int nLocal3 = 1; nLocal3 < nArg4; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            pLocal2[(unsigned long long)nLocal4] += pLocal1[(unsigned long long)nLocal4];
        }
        pLocal1 = pLocal2;
        pLocal2 = (int*)sub_0000000141D59E30(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
    }
}
