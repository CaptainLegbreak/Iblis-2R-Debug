// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_0000000143D325B0(void*, void*);   // 0x0000000143D325B0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D32840(void*, void*);   // 0x0000000143D32840
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D35BA0
int sub_0000000143D35BA0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143D32840(&pArg1, pArg2) ? 0 : sub_0000000143D325B0(&pArg1, pArg2) ? 1 : 2;
    sub_00000001404B6510(pArg2);
    return nLocal1;
}
