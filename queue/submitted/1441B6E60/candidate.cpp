// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441B71F0(void*);   // 0x00000001441B71F0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001441B79A0(void*, void*, int);   // 0x00000001441B79A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B6E60
int sub_00000001441B6E60(void* pArg1, void* pArg2)
{
    if (sub_00000001441B71F0(pArg1))
        return 0;
    return sub_00000001441B79A0(pArg1, pArg2, 1);
}
