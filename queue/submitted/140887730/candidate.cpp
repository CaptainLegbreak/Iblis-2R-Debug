// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0

// 0x0000000140887730
void sub_0000000140887730(void* pArg1, long long nArg2, void* pArg3, long long nArg4, void* pArg5, long long nArg6)
{
    sub_000000014088A9E0((void*)nArg2, pArg3, (void*)nArg4);
    sub_000000014088A9E0((void*)(nArg2 + nArg4), pArg5, (void*)nArg6);
    unsigned char nLocal1 = 0;
    sub_000000014088A500((void*)(nArg2 + (nArg4 + nArg6)), &nLocal1);
}
