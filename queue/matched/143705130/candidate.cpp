// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705130;
struct Object_143705130
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_000000014824A920[];   // 0x000000014824A920
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
extern "C" __declspec(dllimport) void* GetCommandLineW();
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143705130
void* sub_0000000143705130(void** pArg1)
{
    void* pLocal1 = GetCommandLineW();
    if (!pLocal1)
        pLocal1 = g_000000014824A920;
    Object_143705130* pLocal2 = (Object_143705130*)sub_0000000143AB2ED0(pLocal1);
    if ((void*)(&pLocal2->n01) < (void*)pLocal2 || &pLocal2->n01 > (unsigned char*)0x3FFFFFFFFFFFFFFF)
    {
        pLocal1 = g_000000014824A920;
        pLocal2 = nullptr;
    }
    pLocal2 = (Object_143705130*)((long long)(&pLocal2->n01) * 3);
    void* pLocal3 = sub_00000001437D56A0(pLocal2);
    *pArg1 = pLocal3;
    WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, *pArg1, (int)pLocal2, nullptr, nullptr);
    return pArg1;
}
