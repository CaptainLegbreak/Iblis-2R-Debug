// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143527590(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(void*, int);   // 0x00000001435287D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143524870
void sub_0000000143524870(void* pArg1, void* b)
{
    int index = 0;
    for (; sub_0000000143527590(b, index); ++index)
    {
        int nLocal2 = ~sub_0000000143526BE0(b, index);
        *(int*)sub_0000000143526B90(pArg1, index) = nLocal2;
    }
    sub_00000001435287D0(pArg1, index);
}
