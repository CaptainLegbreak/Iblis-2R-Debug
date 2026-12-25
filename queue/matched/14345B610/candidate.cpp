// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481EC7D9[];   // 0x00000001481EC7D9
extern char* g_000000014B079BB8;   // 0x000000014B079BB8
void sub_000000014345AA80(char*);   // 0x000000014345AA80
void* sub_0000000143AFC0CC(void*);   // 0x0000000143AFC0CC

// 0x000000014345B610
void sub_000000014345B610()
{
    if (g_000000014B079BB8)
        return;
    void* pLocal1 = nullptr;
    pLocal1 = sub_0000000143AFC0CC((void*)"ICU_DATA");
    if (!pLocal1)
        pLocal1 = g_00000001481EC7D9;
    sub_000000014345AA80((char*)pLocal1);
}
