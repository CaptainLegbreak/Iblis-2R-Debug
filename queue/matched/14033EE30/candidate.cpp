// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140338CB0();   // 0x0000000140338CB0
void* sub_000000014033FD90(void*);   // 0x000000014033FD90
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033FDC0(void*);   // 0x000000014033FDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014033EE30
void* sub_000000014033EE30(void* pArg1)
{
    void* pLocal1 = sub_000000014033FDC0(pArg1);
    if (pLocal1)
        return pLocal1;
    pLocal1 = sub_000000014033FD90(pArg1);
    if (pLocal1)
        return pLocal1;
    return sub_0000000140338CB0();
}
