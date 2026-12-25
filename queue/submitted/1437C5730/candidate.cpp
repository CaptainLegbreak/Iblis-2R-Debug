// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001437B38C0(void*, void*, void*);   // 0x00000001437B38C0

// 0x00000001437C5730
void* sub_00000001437C5730(long long nArg1, double* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    *pArg2 = sub_00000001437B38C0((void*)nArg1, &nLocal1, pArg3);
    return (void*)(nLocal1 - nArg1);
}
