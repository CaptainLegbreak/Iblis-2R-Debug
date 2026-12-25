// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B086108;   // 0x000000014B086108
int sub_0000000143B641AA(void*, int);   // 0x0000000143B641AA
extern "C" __declspec(dllimport) void* GetKeyboardLayout(int);

// 0x000000014371B110
void sub_000000014371B110(int* pArg1)
{
    *pArg1 = 1;
    if (g_000000014B086108 == 2 || g_000000014B086108 == 1)
    {
        *pArg1 = 0;
        return;
    }
    if (g_000000014B086108 == 6 || g_000000014B086108 == 7 || g_000000014B086108 == 8 || g_000000014B086108 == 9)
    {
        *pArg1 = 1;
        return;
    }
    int nLocal1 = sub_0000000143B641AA(GetKeyboardLayout(0), 4);
    *pArg1 = !(nLocal1 & 0x40000) ? 0 : 1;
}
