// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x0000000144F14B40
unsigned char sub_0000000144F14B40(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_000000014033EFC0(pArg1);
    if ((long long)sub_000000014033EFC0(pArg2) != nLocal1)
        return 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nLocal1; ++nLocal2)
    {
        if (sub_0000000143AD0F10(*(char*)sub_0000000140691970(pArg1, (void*)nLocal2)) != sub_0000000143AD0F10(*(char*)sub_0000000140691970(pArg2, (void*)nLocal2)))
            return 0;
    }
    return 1;
}
