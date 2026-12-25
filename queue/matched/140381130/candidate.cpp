// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437963C0(void*);   // 0x00000001437963C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140381130
unsigned short sub_0000000140381130(void* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = sub_00000001437963C0(pArg1);
    int nLocal2 = nArg3 - nArg2 + 1;
    if (nLocal2 != 0)
        nLocal1 %= nLocal2;
    return nLocal1 + nArg2;
}
