// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_0000000141977950(void*);   // 0x0000000141977950
// iblis: differs its result is read at the size this caller uses
void sub_0000000145095680(void*, void*, int);   // 0x0000000145095680
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145095890
void sub_0000000145095890(void* pArg1, void* pArg2, int nArg3)
{
    unsigned short nLocal1 = sub_0000000141977950(pArg1);
    sub_0000000145095680(&nLocal1, pArg2, nArg3);
}
