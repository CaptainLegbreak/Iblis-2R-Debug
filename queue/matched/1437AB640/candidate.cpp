// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437AAA10(void*, void*, void*, void*);   // 0x00000001437AAA10

// 0x00000001437AB640
void* sub_00000001437AB640(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    bool bLocal1 = (long long)nArg3 < 0;
    unsigned long long nLocal2 = bLocal1 ? 0 - nArg3 : nArg3;
    unsigned long long nLocal3 = nLocal2 % 0x3B9ACA00 + 0x3B9ACA00;
    nLocal2 /= 0x3B9ACA00;
    unsigned long long nLocal4 = bLocal1 ? 0 - nLocal2 : nLocal2;
    while (!(nLocal3 % 10))
    {
        nLocal3 /= 10;
    }
    return sub_00000001437AAA10(pArg1, pArg2, (void*)nLocal4, (void*)nLocal3);
}
