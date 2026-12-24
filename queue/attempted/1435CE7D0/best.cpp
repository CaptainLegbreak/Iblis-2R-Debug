// Closes the handle the argument points to.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

// 0x00000001435CE7D0
void sub_00000001435CE7D0(void** phHandle)
{
    CloseHandle(*phHandle);
}
