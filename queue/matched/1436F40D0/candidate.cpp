// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetWindowLongPtrW(void*, int);
extern "C" __declspec(dllimport) void __stdcall CallWindowProcW(void*, void*, int, void*, void*);


// 0x00000001436F40D0
void sub_00000001436F40D0(void* hwndDlg, int uMsg, void* wParam, void* lParam)
{
    void* baseproc = GetWindowLongPtrW(hwndDlg, 16);
    CallWindowProcW(baseproc, hwndDlg, uMsg, wParam, lParam);
}
