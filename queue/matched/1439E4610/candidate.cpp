// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0E89D0[];   // 0x000000014B0E89D0
void sub_00000001439D5740();   // 0x00000001439D5740
int sub_00000001439DF900(void*, void*, void*);   // 0x00000001439DF900
extern "C" __declspec(dllimport) void InitOnceExecuteOnce(void*, void*, int, int);

// 0x00000001439E4610
void* sub_00000001439E4610(void* pArg1)
{
    InitOnceExecuteOnce(g_000000014B0E89D0, (void*)sub_00000001439DF900, 0, 0);
    sub_00000001439D5740();
    return pArg1;
}
