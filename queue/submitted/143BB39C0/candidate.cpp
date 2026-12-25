// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143AE7850(void*, void*);   // 0x0000000143AE7850
void sub_0000000143BB3940(void*, void*, void*);   // 0x0000000143BB3940
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143BB3980(void*, void*, int);   // 0x0000000143BB3980

// 0x0000000143BB39C0
int sub_0000000143BB39C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143AE7850(pArg2, (void*)"wb");
    sub_0000000143BB3940(pArg1, (void*)sub_0000000143BB3980, pLocal1);
    return pLocal1 ? 1 : 0;
}
