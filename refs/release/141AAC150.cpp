// Starting point from Iblis-2R, Release 0x1400613E0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long nMilliseconds);
extern "C" int __cdecl atexit(void (__cdecl* pfnFunction)(void));
void sub_000000014152B1B0();

struct Holder1400613E0
{
    void* pValue;
};

extern Holder1400613E0 g_0000000141F784F0;

struct Initializer1400613E0
{
    Initializer1400613E0()
    {
        g_0000000141F784F0.pValue = 0;
        atexit(sub_000000014152B1B0);
    }
};

// Makes the shared holder empty on first use, then sleeps for a millisecond.
// 0x0000000141AAC150
void sub_0000000141AAC150()
{
    static Initializer1400613E0 s_Init;
    Sleep(1);
}
