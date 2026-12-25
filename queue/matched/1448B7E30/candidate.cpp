// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140344420(void*);   // 0x0000000140344420
void sub_00000001448BA350(void*, int, int);   // 0x00000001448BA350
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001448B7E30
void sub_00000001448B7E30(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = *(int*)sub_0000000140344420(pArg3);
    int nLocal2 = *(int*)sub_0000000140344420(pArg2);
    sub_00000001448BA350(pArg1, nLocal2, nLocal1);
}
