// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B0799E8;   // 0x000000014B0799E8
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000143426530();   // 0x0000000143426530
void* sub_0000000143426B60(void**);   // 0x0000000143426B60
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0

// 0x00000001434265B0
void sub_00000001434265B0()
{
    void* pLocal1 = sub_00000001433D7BB0((void*)408);
    g_000000014B0799E8 = pLocal1 ? sub_0000000143426B60((void**)pLocal1) : nullptr;
    sub_0000000143434BB0(1, (void*)sub_0000000143426530);
}
