// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140340710;
struct Object_140340710
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_00000001403405C0(int, void*);   // 0x00000001403405C0
int sub_0000000140340690(void*, void*);   // 0x0000000140340690
extern "C" __declspec(dllimport) void CloseServiceHandle(void*);
extern "C" __declspec(dllimport) int StartServiceCtrlDispatcherW(void*);

// 0x0000000140340710
int sub_0000000140340710()
{
    void* pLocal1;
    void* pLocal2;
    if (!sub_0000000140340690(&pLocal1, &pLocal2))
        return 0;
    if (pLocal2)
        CloseServiceHandle(pLocal2);
    if (pLocal1)
        CloseServiceHandle(pLocal1);
    if (!pLocal2)
        return 0;
    Object_140340710 tLocal3;
    tLocal3.p00 = (void*)L"DIABLO2SRV";
    tLocal3.p08 = (void*)sub_00000001403405C0;
    tLocal3.p10 = nullptr;
    tLocal3.p18 = nullptr;
    if (!StartServiceCtrlDispatcherW(&tLocal3))
        return 0;
    return 1;
}
