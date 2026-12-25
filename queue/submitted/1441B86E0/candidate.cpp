// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001441B8370(void*, void*);   // 0x00000001441B8370
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001441B8750(void*);   // 0x00000001441B8750
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001441B9C00(void*, void*, void*, int);   // 0x00000001441B9C00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001441B86E0
int sub_00000001441B86E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001441B9C00(pArg1, pArg2, pArg3, 0);
    if (nLocal1 != 0)
    {
        sub_00000001441B8370(pArg1, pArg2);
        return nLocal1;
    }
    sub_00000001441B8750(pArg2);
    return 0;
}
