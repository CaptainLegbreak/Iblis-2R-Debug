// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B085C20;   // 0x000000014B085C20
extern unsigned char g_000000014B085C23;   // 0x000000014B085C23
extern int g_000000014B085C24;   // 0x000000014B085C24
extern int g_000000014B085C28;   // 0x000000014B085C28
extern int g_000000014B085C2C;   // 0x000000014B085C2C
extern char g_000000014B085C60[];   // 0x000000014B085C60
void* sub_0000000140DD5050(void*, void*, void*);   // 0x0000000140DD5050
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void sub_00000001436F3700(void*, unsigned char);   // 0x00000001436F3700
void* sub_00000001436FAEA0(void*);   // 0x00000001436FAEA0
void* sub_00000001436FAF70(void*);   // 0x00000001436FAF70
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" __declspec(dllimport) void SystemParametersInfoW(int, int, void*, int);

// 0x00000001436F4A30
void sub_00000001436F4A30(void* window, unsigned char newState)
{
    if (g_000000014B085C20 == newState)
        return;
    g_000000014B085C20 = newState;
    g_000000014B085C24 = 0;
    int nLocal1 = 0;
    sub_0000000140DD5050(sub_00000001436FAEA0(g_000000014B085C60), sub_00000001436FAF70(g_000000014B085C60), &nLocal1);
    if (g_000000014B085C20)
        SystemParametersInfoW(113, 0, (void*)(long long)g_000000014B085C2C, 0);
    else
        SystemParametersInfoW(113, 0, (void*)(long long)g_000000014B085C28, 0);
    if (!g_000000014B085C23)
        sub_00000001436F3700(window, newState);
    sub_00000001436F0FF0(sub_00000001436FE890(window), 7, (void*)(long long)(g_000000014B085C20 ? 1 : 0), nullptr, nullptr, nullptr);
}
