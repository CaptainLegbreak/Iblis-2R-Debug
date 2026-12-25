// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001408FFAB0
void sub_00000001408FFAB0(void* pArg1, char* pArg2, char* pArg3, void* pArg4)
{
    for (unsigned int nLocal1 = 0; pArg2[(unsigned long long)nLocal1]; ++nLocal1)
    {
        if (pArg2[(unsigned long long)nLocal1] == 42)
        {
            unsigned int nLocal2 = nLocal1;
            for (; pArg2[(unsigned long long)nLocal2] && nLocal2 - nLocal1 <= 16 && (unsigned long long)nLocal2 < (unsigned long long)((char*)pArg4 - 1); ++nLocal2)
            {
                pArg3[(unsigned long long)(nLocal2 - nLocal1)] = pArg2[(unsigned long long)nLocal2];
            }
            pArg3[(unsigned long long)nLocal2] = 0;
            break;
        }
    }
}
