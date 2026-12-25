// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetWindowLongPtrW(void*, int);
extern "C" __declspec(dllimport) void __stdcall CallWindowProcW(void*, void*, int, void*, void*);


// 0x00000001436F40D0
void sub_00000001436F40D0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = GetWindowLongPtrW(pArg1, 16);
    CallWindowProcW(pLocal1, pArg1, nArg2, pArg3, pArg4);
}
