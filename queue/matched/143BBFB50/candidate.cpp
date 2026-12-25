// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143BBE650(void*, int, int);   // 0x0000000143BBE650
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143BBFB50
void* sub_0000000143BBFB50(int nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = (nArg3 + (nArg1 - nArg4)) % nArg5;
    return sub_0000000143BBE650(pArg2, nLocal1, nArg6);
}
