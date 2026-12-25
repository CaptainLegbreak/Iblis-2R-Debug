// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001435A3180(void*, void*, unsigned char);   // 0x00000001435A3180
void* sub_00000001437AAE40(void*, void*, void*);   // 0x00000001437AAE40

// 0x00000001437AAD80
void* sub_00000001437AAD80(long long nArg1, long long nArg2, unsigned char* pArg3, void* pArg4)
{
    long long nLocal1 = (long long)sub_00000001435A3180((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_00000001437AAE40((void*)nArg1, (void*)nArg2, pArg4));
}
