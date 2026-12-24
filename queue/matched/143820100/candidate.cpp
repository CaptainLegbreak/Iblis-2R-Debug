// Copies the string into the global 1 KB buffer 0x1435764C0 (0x141259520, bounded copy); when it did not fit, the
// buffer is cleared. Written from the disassembly.

extern char g_000000014B09E7D0[0x400];   // 0x000000014B09E7D0
unsigned long long sub_0000000143827290(char* szDest, const char* szSource, unsigned long long nSize);   // 0x0000000143827290

// 0x0000000143820100
void sub_0000000143820100(const char* szSource)
{
    if (sub_0000000143827290(g_000000014B09E7D0, szSource, 0x400) >= 0x400)
    {
        g_000000014B09E7D0[0] = 0;
    }
}
