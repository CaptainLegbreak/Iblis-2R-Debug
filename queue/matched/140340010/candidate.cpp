// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) void* GetModuleHandleW(int);
extern "C" __declspec(dllimport) void* LoadImageW(void*, int, int, int, int, int);
extern "C" __declspec(dllimport) void SendMessageW(void*, int, int, void*);

// 0x0000000140340010
void sub_0000000140340010(void* pArg1)
{
    int nLocal1 = 102;
    void* pLocal2 = GetModuleHandleW(0);
    void* pLocal3 = LoadImageW(pLocal2, (unsigned short)nLocal1, 1, 32, 32, 0x8000);
    SendMessageW(sub_0000000140340ED0(pArg1), 128, 1, pLocal3);
    SendMessageW(sub_0000000140340ED0(pArg1), 128, 0, pLocal3);
}
