// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149C85490[];   // 0x0000000149C85490
void sub_000000014034D200(void*, void*, void*);   // 0x000000014034D200
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E4CDB0
void sub_0000000143E4CDB0(void* pArg1, ...)
{
    void* pLocal1 = (void*)17;
    sub_000000014034D200(g_0000000149C85490, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
