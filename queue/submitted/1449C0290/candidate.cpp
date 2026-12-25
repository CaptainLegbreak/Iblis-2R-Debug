// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D95A90(void*);   // 0x0000000143D95A90
void* sub_00000001449BDAB0(void*);   // 0x00000001449BDAB0
void sub_00000001449DFEC0(void*, void*, void*, int);   // 0x00000001449DFEC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001449C0290
void sub_00000001449C0290(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = *(int*)sub_00000001449BDAB0(pArg4);
    void* pLocal2 = sub_0000000143D95A90(pArg3);
    void* pLocal3 = sub_0000000143D3A4E0(pArg2);
    sub_00000001449DFEC0(pArg1, pLocal3, pLocal2, nLocal1);
}
