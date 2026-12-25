// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001457DF980(void*, void*);   // 0x00000001457DF980

// 0x00000001457DF930
void* sub_00000001457DF930(long long* pArg1, int* pArg2)
{
    long long nLocal1 = (unsigned long long)(unsigned int)(*pArg2 * 1000) + *pArg1;
    return sub_00000001457DF980(&nLocal1, pArg2);
}
