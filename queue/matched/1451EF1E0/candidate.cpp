// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143A234E0(void*, void*, unsigned short);   // 0x0000000143A234E0
void sub_0000000143A23550(void*, void*);   // 0x0000000143A23550
void* sub_0000000143A23BD0(void*, void*, void*);   // 0x0000000143A23BD0
// iblis: differs its result is used here

// 0x00000001451EF1E0
void sub_00000001451EF1E0(void* pArg1, short* pArg2, void* pArg3, long long nArg4, long long nArg5, unsigned short nArg6)
{
    sub_0000000143A23BD0(pArg2, pArg3, (void*)nArg4);
    sub_0000000143A234E0(&pArg2[nArg4], (void*)nArg5, nArg6);
    short nLocal1 = 0;
    sub_0000000143A23550(&pArg2[nArg4 + nArg5], &nLocal1);
}
