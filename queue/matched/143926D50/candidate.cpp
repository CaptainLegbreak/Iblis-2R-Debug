// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143927790(void*, int, int);   // 0x0000000143927790
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143927870(void*, int);   // 0x0000000143927870

// 0x0000000143926D50
void* sub_0000000143926D50(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    sub_0000000143927790(pArg1, nArg2, nArg4);
    sub_0000000143927870(pArg1, nArg3);
    return pArg1;
}
