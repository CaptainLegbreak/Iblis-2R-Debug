// Starting point from Iblis-2R, Release 0x141475FF0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

[[noreturn]] void sub_0000000143A44424(long hr);   // 0x0000000143A44424

// Raises the calling thread's last Windows error as an HRESULT.
// 0x00000001457E4D80
[[noreturn]] void sub_00000001457E4D80()
{
    long hr = (long)GetLastError();
    if (hr > 0)
    {
        hr = (long)((hr & 0x0000FFFF) | 0x80070000);
    }
    sub_0000000143A44424(hr);
}
