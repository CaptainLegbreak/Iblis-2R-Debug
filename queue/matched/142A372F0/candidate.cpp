// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);

extern void* g_000000014AFBF3C8;   // 0x000000014AFBF3C8
extern void* g_000000014AFBF3D0;   // 0x000000014AFBF3D0
void sub_0000000142A37FF0();   // 0x0000000142A37FF0

// 0x0000000142A372F0
void sub_0000000142A372F0(void* pArg1)
{
    if (g_000000014AFBF3D0)
    {
        FreeLibrary(g_000000014AFBF3D0);
    }
    g_000000014AFBF3D0 = 0;
    g_000000014AFBF3C8 = 0;
    sub_0000000142A37FF0();
}
