// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149D35070[];   // 0x0000000149D35070
void sub_00000001403C4CB0(void*);   // 0x00000001403C4CB0
void* sub_00000001403DBE80(void*, void*);   // 0x00000001403DBE80
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403C4CE0
unsigned char sub_00000001403C4CE0(void* pArg1)
{
    void* pLocal1 = sub_00000001403DBE80(g_0000000149D35070, pArg1);
    if (!pLocal1)
        return 0;
    sub_00000001403C4CB0(pLocal1);
    return 1;
}
