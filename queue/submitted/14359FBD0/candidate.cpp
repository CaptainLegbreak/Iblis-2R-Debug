// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014359FD80(long long, long long, void**, void*);   // 0x000000014359FD80
void* sub_00000001435A3180(void*, void*, unsigned char);   // 0x00000001435A3180

// 0x000000014359FBD0
void* sub_000000014359FBD0(long long nArg1, long long nArg2, unsigned char* pArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (long long)sub_00000001435A3180((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_000000014359FD80(nArg1, nArg2, (void**)pArg4, pArg5));
}
