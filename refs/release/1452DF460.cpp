// Starting point from Iblis-2R, Release 0x1412E4A00 (another build of the same source): right about what the function does, not about Debug's exact form.
union _LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* lpPerformanceCount);

struct Timer_1412E4A00 { char pad[0x38]; long long nStart; void Start(); };

// 0x00000001452DF460
void Timer_1412E4A00::Start()
{
    _LARGE_INTEGER li;
    QueryPerformanceCounter(&li);
    nStart = li.QuadPart;
}
