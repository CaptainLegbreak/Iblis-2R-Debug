// Closes the handle and returns 0.

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

// 0x000000014409F770
int sub_000000014409F770(void* hObject)
{
    CloseHandle(hObject);
    return 0;
}
