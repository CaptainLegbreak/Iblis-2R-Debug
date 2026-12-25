// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144349300(void*, int, void*, int, void*, void*);   // 0x0000000144349300

// 0x0000000144353460
int sub_0000000144353460(void* pArg1, int nArg2, void* pArg3, int nArg4, int* pArg5)
{
    int nLocal1;
    sub_0000000144349300(pArg1, nArg2, pArg3, nArg4, pArg5, &nLocal1);
    return *pArg5 - ((unsigned int)(int)((long long)nLocal1 * (long long)nLocal1) >> 8);
}
