// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B085C24;   // 0x000000014B085C24
int sub_00000001436F2DD0(int, void*, void*);   // 0x00000001436F2DD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001436F47D0(void*, int, int, int);   // 0x00000001436F47D0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void SetCapture(void*);

// 0x00000001436F48C0
unsigned char sub_00000001436F48C0(void* window, int message, void* wparam, int* retVal)
{
    int button;
    if (!sub_00000001436F2DD0(message, wparam, &button))
        return 0;
    if (g_000000014B085C24 == 0)
        SetCapture(window);
    g_000000014B085C24 |= button;
    int value = sub_00000001436F47D0(window, message, button, 10);
    if (retVal)
        *retVal = value;
    return 1;
}
