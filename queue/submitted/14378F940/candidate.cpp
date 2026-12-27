extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

// 0x000000014378F940
void bcDetachThread(void** phHandle)
{
    if (*phHandle)
    {
        CloseHandle(*phHandle);
        *phHandle = nullptr;
    }
}
