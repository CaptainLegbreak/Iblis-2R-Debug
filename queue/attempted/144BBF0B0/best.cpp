// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143BCD610(void*);   // 0x0000000143BCD610
void sub_0000000143BCD630(void*);   // 0x0000000143BCD630
bool sub_0000000143BCDA60(void*);   // 0x0000000143BCDA60
bool sub_0000000143BCDDE0(void*, void*);   // 0x0000000143BCDDE0
bool sub_0000000144BBBBB0(void*, void*);   // 0x0000000144BBBBB0
int sub_00000001456DD570(void*, int);   // 0x00000001456DD570
void sub_00000001456DD610(void*, int);   // 0x00000001456DD610

// 0x0000000144BBF0B0
bool sub_0000000144BBF0B0(void* pArg1, void* pArg2)
{
    int nLocal1;
    if (!sub_0000000143BCDDE0(pArg1, &nLocal1))
        return false;
    if (!sub_0000000143BCDA60(pArg1))
        return false;
    int nLocal2 = sub_00000001456DD570(pArg1, nLocal1);
    if (!sub_0000000144BBBBB0(pArg2, pArg1))
        return false;
    if (!sub_0000000143BCD610(pArg1))
        return false;
    sub_00000001456DD610(pArg1, nLocal2);
    sub_0000000143BCD630(pArg1);
    return true;
}
