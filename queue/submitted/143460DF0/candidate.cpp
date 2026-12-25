// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_0000000143461440(void*, void*);   // 0x0000000143461440
void sub_0000000143463760(void*);   // 0x0000000143463760
void* sub_0000000143468BC0(void*, void*);   // 0x0000000143468BC0

// 0x0000000143460DF0
void* sub_0000000143460DF0(void** pArg1, void* pArg2)
{
    sub_0000000143468BC0(pArg1, pArg2);
    *pArg1 = g_00000001481EE3C0;
    sub_0000000143463760(pArg1);
    sub_0000000143461440(pArg1, pArg2);
    return pArg1;
}
