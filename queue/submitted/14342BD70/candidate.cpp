// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BD30;
struct Object_14342BD70;
struct Object_14342BD70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void sub_000000014342BCD0(void*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" __declspec(dllimport) void* CreateEventA(int, int, int, int);
extern "C" __declspec(dllimport) void ResetEvent(void*);
extern "C" __declspec(dllimport) void SetEvent(void*);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x000000014342BD70
void sub_000000014342BD70(Object_14342BD70* pArg1, Object_14342BD30* pArg2)
{
    if (!pArg1->p00)
    {
        (void)(!pArg1->p08 || (_wassert((wchar_t const*)L"condition->fExitGate == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\umutex.cpp", 150), 0));
        pArg1->p00 = CreateEventA(0, 1, 0, 0);
        (void)(pArg1->p00 || (_wassert((wchar_t const*)L"condition->fEntryGate != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\umutex.cpp", 155), 0));
        pArg1->p08 = CreateEventA(0, 1, 1, 0);
        (void)(pArg1->p08 || (_wassert((wchar_t const*)L"condition->fExitGate != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\umutex.cpp", 157), 0));
    }
    ++pArg1->n10;
    sub_000000014342BD30(pArg2);
    WaitForSingleObject(pArg1->p00, -1);
    sub_000000014342BCD0(pArg2);
    --pArg1->n10;
    if (pArg1->n10 == 0)
    {
        ResetEvent(pArg1->p00);
        SetEvent(pArg1->p08);
        return;
    }
    sub_000000014342BD30(pArg2);
    WaitForSingleObject(pArg1->p08, -1);
    sub_000000014342BCD0(pArg2);
}
