// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014995D520[];   // 0x000000014995D520
void sub_000000014034D200(void*, void*, void*);   // 0x000000014034D200
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404C8E90
void sub_00000001404C8E90(void* pArg1, ...)
{
    void* pLocal1 = (void*)24;
    sub_000000014034D200(g_000000014995D520, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}
