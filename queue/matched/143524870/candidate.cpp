// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(void*, int);   // 0x00000001435287D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143524870
void sub_0000000143524870(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; sub_0000000143527590(pArg2, nLocal1); ++nLocal1)
    {
        int nLocal2 = ~sub_0000000143526BE0(pArg2, nLocal1);
        *(int*)sub_0000000143526B90(pArg1, nLocal1) = nLocal2;
    }
    sub_00000001435287D0(pArg1, nLocal1);
}
