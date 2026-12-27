// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F4960;
struct Object_1436F4960
{
    char _unk0x00[0xBF];
    unsigned char nBF;                      // 0xBF
};

extern int g_000000014B085C24;   // 0x000000014B085C24
int sub_00000001436F2DD0(int, void*, void*);   // 0x00000001436F2DD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
int sub_00000001436F47D0(void*, int, int, int);   // 0x00000001436F47D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" __declspec(dllimport) void ReleaseCapture();

// 0x00000001436F4960
unsigned char sub_00000001436F4960(void* window, int message, void* wparam, int* retVal)
{
    int button;
    if (!sub_00000001436F2DD0(message, wparam, &button))
        return 0;
    g_000000014B085C24 &= ~button;
    if (g_000000014B085C24 == 0)
    {
        Object_1436F4960* windowData = (Object_1436F4960*)sub_00000001436F34F0(sub_00000001436FE890(window));
        windowData->nBF = 1;
        ReleaseCapture();
        windowData->nBF = 0;
    }
    int value = sub_00000001436F47D0(window, message, button, 14);
    if (retVal)
        *retVal = value;
    return 1;
}
