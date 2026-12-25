// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436A1340)(void*);

extern Fn_1436A1340 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADE3E0[];   // 0x0000000149ADE3E0
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001436A01C0();   // 0x00000001436A01C0

// 0x00000001436A1340
int sub_00000001436A1340(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001436A01C0();
    if (!pLocal1)
        return 27;
    sub_0000000143694BA0(pArg1, g_0000000149ADE3E0, pLocal1);
    gpfn_00000001418A86E8(pLocal1);
    return 61;
}
