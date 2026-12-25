// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395F830;
struct Object_14395F830
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014839ED98[];   // 0x000000014839ED98
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
extern "C" __declspec(dllimport) int CloseHandle(void*);

// 0x000000014395F830
int sub_000000014395F830(Object_14395F830* pArg1)
{
    pArg1->p00 = g_000000014839ED98;
    bool bLocal1 = CloseHandle(pArg1->p08) != 0;
    if (!bLocal1)
    {
        _wassert((const wchar_t*)L"ok", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\IlmBase\\IlmThread\\IlmThreadSemaphoreWin32.cpp", 99);
        return 0;
    }
}
