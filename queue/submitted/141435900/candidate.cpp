// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141434FE0(void*, void*);   // 0x0000000141434FE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414357F0(void*);   // 0x00000001414357F0

// 0x0000000141435900
void sub_0000000141435900(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001414357F0(pArg2);
    void* pLocal2 = *pArg1;
    sub_0000000141434FE0(pLocal2, pLocal1);
}
