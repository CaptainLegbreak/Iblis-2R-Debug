// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149C84310[];   // 0x0000000149C84310
void sub_0000000143E37320(void*, void*, void*);   // 0x0000000143E37320

// 0x0000000143E4C7A0
void sub_0000000143E4C7A0(void* pArg1, ...)
{
    void* pLocal1 = (void*)21;
    sub_0000000143E37320(g_0000000149C84310, (void*)"The message queue for telemetry event %d must be not be resized to a length of 0", &pLocal1);
}
