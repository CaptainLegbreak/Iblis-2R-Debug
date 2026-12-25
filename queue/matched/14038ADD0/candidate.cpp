// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(int*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001403F5B40();   // 0x00000001403F5B40
int sub_00000001403F5B50();   // 0x00000001403F5B50
void sub_00000001403F5B60();   // 0x00000001403F5B60
void sub_00000001403F5B80();   // 0x00000001403F5B80

// 0x000000014038ADD0
void* sub_000000014038ADD0(int* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = *pArg1;
    ++*pArg1;
    if (nLocal1 == 0)
    {
        sub_0000000140355A00(pArg2, pArg3);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    if (sub_00000001403F5B50())
        sub_00000001403F5B80();
    else if (sub_00000001403F5B40())
        sub_00000001403F5B60();
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
