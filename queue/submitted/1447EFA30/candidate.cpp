// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001447EF9D0(void*, void*);   // 0x00000001447EF9D0

// 0x00000001447EFA30
void sub_00000001447EFA30(char* pArg1, int nArg2, int nArg3, int nArg4)
{
    char* pLocal1 = pArg1;
    char* pLocal2 = (char*)sub_00000001447EF9D0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    for (unsigned int nLocal3 = 1; nLocal3 < nArg4; ++nLocal3)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            pLocal2[(unsigned long long)nLocal4] += pLocal1[(unsigned long long)nLocal4];
        }
        pLocal1 = pLocal2;
        pLocal2 = (char*)sub_00000001447EF9D0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
    }
}
