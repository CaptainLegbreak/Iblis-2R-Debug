// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940

// 0x00000001438345F0
void sub_00000001438345F0(void* pArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    sub_00000001419C3940((void*)nArg2, (void*)nArg3, nArg4);
    unsigned char nLocal1 = 0;
    sub_000000014088A500((void*)(nArg2 + nArg3), &nLocal1);
}
