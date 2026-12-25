// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143718450(void*);   // 0x0000000143718450
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143718A50(void*, void*, void*);   // 0x0000000143718A50
void sub_0000000143718C90(void*, void*, int, int);   // 0x0000000143718C90

// 0x0000000143718FD0
void sub_0000000143718FD0(void* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    sub_0000000143718A50(sub_0000000143718450(pArg2), &nLocal1, &nLocal2);
    sub_0000000143718C90(pArg1, pArg2, nLocal1, nLocal2);
}
