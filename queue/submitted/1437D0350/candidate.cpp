// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetWindow(void*, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(void*);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(void*, int);


// 0x00000001437D0350
int sub_00000001437D0350(void* pArg1, void* pArg2)
{
    if (!GetWindow(pArg1, 4) && IsWindowVisible(pArg1))
    {
        ShowWindow(pArg1, 6);
    }
    return 1;
}
