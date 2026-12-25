// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443484B0(void*, int, void*, int, int, int, void*, void*);   // 0x00000001443484B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144348270
int sub_0000000144348270(void* pArg1, int nArg2, void* pArg3, int nArg4, int* pArg5)
{
    int nLocal1;
    sub_00000001443484B0(pArg1, nArg2, pArg3, nArg4, 64, 64, pArg5, &nLocal1);
    return *pArg5 - (int)((long long)nLocal1 * (long long)nLocal1 / 0x1000);
}
