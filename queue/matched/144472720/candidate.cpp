// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144476B40(void*, int);   // 0x0000000144476B40

// 0x0000000144472720
int sub_0000000144472720(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144476B40(pArg1, nArg2);
    if (pLocal1)
    {
        sub_00000001443B1CF0(pLocal1, pArg3);
        return 0;
    }
    else
        return -1;
}
