// iblis: std:c++17
#include "D2Assert.h"
#include <windows.h>

#define BC_ASSERT_TEXT(expr, text) \
    ((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0)))

struct Proc_1436FBDB0
{
    Proc_1436FBDB0(Proc_1436FBDB0&&);   // 0x00000001436FBDB0
    ~Proc_1436FBDB0();   // 0x00000001416CF900
    long long a00[5];                   // 0x00
};
class Size_1436FB970
{
    int n00 = 0;                        // 0x00
    int n04 = 0;                        // 0x04
};
float sub_000000014157E3F0();   // 0x000000014157E3F0
extern void* g_000000014B085C10;   // 0x000000014B085C10
struct Block28_1436F3B30
{
    int a00[3];
};
struct Block3C_1436F3B30
{
    int a00[15];
};
struct Block7C_1436F3B30
{
    int a00[7];
};
struct BlockB8_1436F3B30
{
    unsigned char a00[5];
};
struct Window_1436F3B30
{
    Proc_1436FBDB0 tProc;               // 0x00
    Block28_1436F3B30 t28 = {};         // 0x28
    Size_1436FB970 t34 = {};            // 0x34
    Block3C_1436F3B30 t3C = {};         // 0x3C
    float f78 = sub_000000014157E3F0();   // 0x78
    Block7C_1436F3B30 t7C = {};         // 0x7C
    void* p98 = nullptr;                // 0x98
    void* pA0 = nullptr;                // 0xA0
    void* pA8 = g_000000014B085C10;     // 0xA8
    void* pB0 = nullptr;                // 0xB0
    BlockB8_1436F3B30 tB8 = {};         // 0xB8
    bool bBD = true;                    // 0xBD
    bool bBE = false;                   // 0xBE
    bool bBF = false;                   // 0xBF
};
struct Area_1436ED5D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Handle_1436FE890
{
    Area_1436ED5D0 sub_00000001436ED5D0();   // 0x00000001436ED5D0
};

typedef unsigned int (*Fn_1436ED860)(void*);
extern Fn_1436ED860 g_000000014B085BC0;   // 0x000000014B085BC0
// iblis: differs the classes the calls show
void* operator new(unsigned long long);   // 0x00000001437D54F0
HWND sub_0000000140340ED0(void*);   // 0x0000000140340ED0
// iblis: differs the classes the calls show
Proc_1436FBDB0&& sub_00000001416CF160(Proc_1436FBDB0&);   // 0x00000001416CF160
// iblis: differs the classes the calls show
LRESULT CALLBACK sub_00000001436F10A0(HWND, UINT, WPARAM, LPARAM);   // 0x00000001436F10A0
// iblis: differs the classes the calls show
bool sub_00000001436F92D0(const Proc_1436FBDB0&, void*);   // 0x00000001436F92D0
// iblis: differs the classes the calls show
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the classes the calls show
namespace OsWindow {
void SetCursorBounds(void*, Area_1436ED5D0);   // 0x00000001436EEC40
// iblis: differs the classes the calls show
}

// 0x00000001436F3B30
void* sub_00000001436F3B30(Proc_1436FBDB0 proc, void* pParent)
{
#line 1033 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    BC_ASSERT_TEXT(sub_00000001436F92D0(proc, nullptr), "proc != nullptr");
    if (!g_000000014B085BC0)
    {
        HMODULE hUser32 = GetModuleHandleW(L"User32.dll");
        g_000000014B085BC0 = (Fn_1436ED860)GetProcAddress(hUser32, "GetDpiForWindow");
    }
    static WNDCLASSEXW s_tClass = { sizeof(WNDCLASSEXW), 0, sub_00000001436F10A0, 0, 0, GetModuleHandleW(nullptr), nullptr, nullptr, (HBRUSH)GetStockObject(BLACK_BRUSH), nullptr, L"OsWindow", nullptr };   // 0x0000000149AE64C0
    static ATOM s_nClass = RegisterClassExW(&s_tClass);   // 0x000000014B085E70
    Window_1436F3B30* pWindow = new Window_1436F3B30{ sub_00000001416CF160(proc) };
    HWND window = CreateWindowExW(WS_EX_WINDOWEDGE | WS_EX_CLIENTEDGE, (LPCWSTR)(unsigned long long)s_nClass, nullptr, WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, 0, CW_USEDEFAULT, 0, pParent ? sub_0000000140340ED0(pParent) : nullptr, nullptr, nullptr, pWindow);
#line 1074 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    BC_ASSERT_TEXT(window != nullptr, "window != nullptr");
    RegisterHotKey(window, -2, MOD_NOREPEAT, VK_SNAPSHOT);
    RegisterHotKey(window, -1, MOD_NOREPEAT | MOD_ALT, VK_SNAPSHOT);
    void* pHandle = sub_00000001436FE890(window);
    OsWindow::SetCursorBounds(pHandle, ((Handle_1436FE890*)pHandle)->sub_00000001436ED5D0());
    return pHandle;
}
