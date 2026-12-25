// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144153600(void*, void*);   // 0x0000000144153600
int sub_00000001441B6080(void*, void*);   // 0x00000001441B6080
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B6150
int sub_00000001441B6150(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_00000001441B6080(pArg1, pArg2);
        sub_0000000144153600(pArg1, pArg2);
    }
    return 0;
}
