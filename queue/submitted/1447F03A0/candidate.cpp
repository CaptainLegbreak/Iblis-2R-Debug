// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141D59E30(void*, void*);   // 0x0000000141D59E30

// 0x00000001447F03A0
void sub_00000001447F03A0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    int* pLocal1 = (int*)sub_0000000141D59E30(pArg1, (void*)(unsigned long long)(unsigned int)(nArg3 * (nArg4 - 2)));
    int* pLocal2 = (int*)sub_0000000141D59E30(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    for (int nLocal3 = nArg4; nLocal3 != 0; --nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            pLocal2[(unsigned long long)nLocal4] -= pLocal1[(unsigned long long)nLocal4];
        }
        pLocal1 = pLocal2;
        pLocal2 = (int*)sub_0000000141D59E30(pLocal2, (void*)(long long)(-nArg3));
    }
}
