// Starting point from Iblis-2R, Release 0x1414B0D60 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ported from D2R 93847 0x0000000141315930 by tools/port93847.py (pair: same code, exact). The 93847 comments below are kept.
// The system time in milliseconds (timeGetTime) scaled by 1000 (microseconds).

extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();

// 0x0000000143B7CB40
unsigned long long sub_0000000143B7CB40()
{
    return static_cast<unsigned long long>(timeGetTime()) * 1000;
}
