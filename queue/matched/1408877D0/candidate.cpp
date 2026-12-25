// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0

// 0x00000001408877D0
void sub_00000001408877D0(void* pArg1, long long nArg2, long long nArg3, void* pArg4)
{
    sub_000000014088A9E0((void*)nArg2, pArg4, (void*)nArg3);
    unsigned char nLocal1 = 0;
    sub_000000014088A500((void*)(nArg2 + nArg3), &nLocal1);
}
