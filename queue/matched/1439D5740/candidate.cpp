// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0E87E0[];   // 0x000000014B0E87E0
int sub_00000001439D5F80(void*);   // 0x00000001439D5F80
void* sub_00000001439D6090();   // 0x00000001439D6090
void sub_00000001439D60C0(void*);   // 0x00000001439D60C0
void* sub_00000001439D8A60();   // 0x00000001439D8A60

// 0x00000001439D5740
void sub_00000001439D5740()
{
    if (!sub_00000001439D6090())
    {
        sub_00000001439D5F80(g_000000014B0E87E0);
        void* pLocal1 = sub_00000001439D8A60();
        sub_00000001439D60C0(pLocal1);
    }
}
