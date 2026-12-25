// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_0000000148409258[];   // 0x0000000148409258
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
int sub_00000001437C57A0(int);   // 0x00000001437C57A0
int sub_0000000143A448ED(void*, int, int, void*);   // 0x0000000143A448ED
extern "C" __declspec(dllimport) void CoTaskMemFree(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143796C00
int sub_0000000143796C00(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000143A448ED(g_0000000148409258, 0, 0, &pLocal1) < 0)
    {
        int nLocal2 = sub_00000001432C7A90(GetLastError());
        return nLocal2;
    }
    bool bLocal3 = pArg2 > nullptr && WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, pArg1, (int)pArg2, nullptr, nullptr);
    CoTaskMemFree(pLocal1);
    int nLocal4;
    if (bLocal3)
    {
        int nLocal5 = g_000000014826FEB8;
        nLocal4 = nLocal5;
    }
    else
    {
        int nLocal6 = sub_00000001437C57A0(1);
        nLocal4 = nLocal6;
    }
    return nLocal4;
}
