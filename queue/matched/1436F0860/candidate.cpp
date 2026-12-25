// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B085C20;   // 0x000000014B085C20
extern int g_000000014B085C2C;   // 0x000000014B085C2C
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
extern "C" __declspec(dllimport) void SystemParametersInfoW(int, int, void*, int);

// 0x00000001436F0860
void sub_00000001436F0860(float fArg1)
{
    float fLocal1 = 2.0f;
    float fLocal2 = 0.1f;
    g_000000014B085C2C = (int)(*(float*)sub_0000000140539080(&fArg1, &fLocal2, &fLocal1) * 1e+01f);
    if (g_000000014B085C20)
        SystemParametersInfoW(113, 0, (void*)(long long)g_000000014B085C2C, 0);
}
