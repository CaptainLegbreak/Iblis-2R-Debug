// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395F4C0;
struct Object_14395F4C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014839E988[];   // 0x000000014839E988
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" __declspec(dllimport) int CloseHandle(void*);
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x000000014395F4C0
int sub_000000014395F4C0(Object_14395F4C0* pArg1)
{
    pArg1->p00 = g_000000014839E988;
    int nLocal1 = WaitForSingleObject(pArg1->p08, -1);
    (void)(nLocal1 == 0 || (_wassert((wchar_t const*)L"status == WAIT_OBJECT_0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\IlmBase\\IlmThread\\IlmThreadWin32.cpp", 78), 0));
    bool bLocal2 = CloseHandle(pArg1->p08) != 0;
    if (!bLocal2)
    {
        _wassert((wchar_t const*)L"ok", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\openexr\\IlmBase\\IlmThread\\IlmThreadWin32.cpp", 80);
        return 0;
    }
}
