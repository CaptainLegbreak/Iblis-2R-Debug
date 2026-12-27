extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long dwErrCode);

extern "C" unsigned long _tls_index;   // 0x000000014B0EAFB8

__declspec(thread) unsigned long gnLastError;

// 0x00000001437D6850
void sub_00000001437D6850(unsigned long nError)
{
    gnLastError = nError;
    SetLastError(nError);
}
