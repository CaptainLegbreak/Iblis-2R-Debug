// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_00000001434263F0(void*);   // 0x00000001434263F0
void sub_0000000143463760(void*);   // 0x0000000143463760

// 0x0000000143460DB0
void* sub_0000000143460DB0(void** pArg1)
{
    sub_00000001434263F0(pArg1);
    *pArg1 = g_00000001481EE3C0;
    sub_0000000143463760(pArg1);
    return pArg1;
}
