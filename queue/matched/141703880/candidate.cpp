// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141777770(void*, void*);   // 0x0000000141777770
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141777850(void*, void*);   // 0x0000000141777850
void* sub_0000000141777FD0(void*, void*);   // 0x0000000141777FD0
void* sub_0000000141778990(void*, void*);   // 0x0000000141778990

// 0x0000000141703880
void sub_0000000141703880(void** pArg1)
{
    void* pLocal1 = *pArg1;
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000141777FD0(&pLocal2, &pArg1);
    sub_0000000141777770(pLocal1, pLocal3);
    void* pLocal4 = *pArg1;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000141778990(&pLocal5, &pArg1);
    sub_0000000141777850(pLocal4, pLocal6);
}
