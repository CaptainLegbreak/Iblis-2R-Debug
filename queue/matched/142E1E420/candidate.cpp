// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142E1E420
void* sub_0000000142E1E420(void* pArg1, float fArg2, int nArg3)
{
    float fLocal1 = fArg2;
    int nLocal2 = *(int*)&fLocal1 >> 31;
    unsigned int nLocal3 = *(int*)&fLocal1 ^ (nLocal2 | 0x80000000);
    long long nLocal4 = (unsigned long long)(unsigned int)(0x7FFFFFFF - nArg3) << 32 | (unsigned long long)nLocal3;
    return (void*)nLocal4;
}
