// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940

// 0x00000001419B6C80
void sub_00000001419B6C80(void* pArg1, long long nArg2, void* pArg3, long long nArg4, long long nArg5, unsigned char nArg6)
{
    sub_000000014088A9E0((void*)nArg2, pArg3, (void*)nArg4);
    sub_00000001419C3940((void*)(nArg2 + nArg4), (void*)nArg5, nArg6);
    unsigned char nLocal1 = 0;
    sub_000000014088A500((void*)(nArg2 + (nArg4 + nArg5)), &nLocal1);
}
