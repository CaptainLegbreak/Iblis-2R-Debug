// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A535C0[];   // 0x0000000149A535C0
extern void* g_000000014AFBF3C8;   // 0x000000014AFBF3C8
extern void* g_000000014AFBF3D0;   // 0x000000014AFBF3D0
bool sub_0000000142A37F80();   // 0x0000000142A37F80
bool sub_0000000142A381C0(void*);   // 0x0000000142A381C0
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryA(void*);

// 0x0000000142A37260
bool sub_0000000142A37260(void* pArg1)
{
    if (!sub_0000000142A37F80())
        return false;
    g_000000014AFBF3D0 = LoadLibraryA((void*)"Windows.Networking.dll");
    g_000000014AFBF3C8 = !g_000000014AFBF3D0 ? nullptr : GetProcAddress(g_000000014AFBF3D0, (void*)"SetSocketMediaStreamingMode");
    if (!sub_0000000142A381C0(g_0000000149A535C0))
        return false;
    return true;
}
