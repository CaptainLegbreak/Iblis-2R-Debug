// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143A23550(void*, void*);   // 0x0000000143A23550
void* sub_0000000143A23BD0(void*, void*, void*);   // 0x0000000143A23BD0
// iblis: differs its result is used here

// 0x00000001452A9670
void sub_00000001452A9670(void* pArg1, short* pArg2, long long nArg3, void* pArg4)
{
    sub_0000000143A23BD0(pArg2, pArg4, (void*)nArg3);
    short nLocal1 = 0;
    sub_0000000143A23550(&pArg2[nArg3], &nLocal1);
}
