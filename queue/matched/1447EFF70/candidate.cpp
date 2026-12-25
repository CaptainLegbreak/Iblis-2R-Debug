// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001447EFA00(void*, void*);   // 0x00000001447EFA00

// 0x00000001447EFF70
void sub_00000001447EFF70(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    short* pLocal1 = (short*)sub_00000001447EFA00(pArg1, (void*)(unsigned long long)(unsigned int)(nArg3 * (nArg4 - 2)));
    short* pLocal2 = (short*)sub_00000001447EFA00(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    for (int nLocal3 = nArg4; nLocal3 != 0; --nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            pLocal2[(unsigned long long)nLocal4] -= pLocal1[(unsigned long long)nLocal4];
        }
        pLocal1 = pLocal2;
        pLocal2 = (short*)sub_00000001447EFA00(pLocal2, (void*)(long long)(-nArg3));
    }
}
