// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014301F730(void*);   // 0x000000014301F730
int sub_0000000143034FF0(void*);   // 0x0000000143034FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EA64C0
bool sub_0000000142EA64C0(int* pArg1, void* pArg2)
{
    return sub_0000000143034FF0(sub_000000014301F730(pArg2)) == *pArg1;
}
