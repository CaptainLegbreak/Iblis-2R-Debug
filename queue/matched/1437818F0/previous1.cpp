// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001435A3180(void*, void*, unsigned char);   // 0x00000001435A3180
void* sub_00000001437819E0(long long, long long, int*, void*, void*, void*);   // 0x00000001437819E0

// 0x00000001437818F0
void* sub_00000001437818F0(long long nArg1, long long nArg2, unsigned char* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    long long nLocal1 = (long long)sub_00000001435A3180((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_00000001437819E0(nArg1, nArg2, (int*)pArg4, pArg5, pArg6, pArg7));
}
