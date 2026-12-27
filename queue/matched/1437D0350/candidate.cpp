// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetWindow(void*, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void*);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(void*, int);


// 0x00000001437D0350
int _bcHideMainWindowEnumThreadWndProc(void* hwnd, void* pArg2)
{
    if (!GetWindow(hwnd, 4) && IsWindowVisible(hwnd))
    {
        ShowWindow(hwnd, 6);
    }
    return 1;
}
