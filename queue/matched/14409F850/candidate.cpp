// Sleeps for the given milliseconds and returns 0.

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

// 0x000000014409F850
int sub_000000014409F850(unsigned long dwMilliseconds)
{
    Sleep(dwMilliseconds);
    return 0;
}
