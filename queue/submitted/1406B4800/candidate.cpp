// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406B49D0(void*);   // 0x00000001406B49D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406B4800
void sub_00000001406B4800(void* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001406B49D0(pArg1);
    if (pLocal1)
        sub_00000001415EB530(pLocal1, nArg2, nArg3);
}
