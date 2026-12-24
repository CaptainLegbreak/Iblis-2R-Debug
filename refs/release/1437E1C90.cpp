// Starting point from Iblis-2R, Release 0x140B57920 (another build of the same source): right about what the function does, not about Debug's exact form.
// Registers COM shutdown at exit and quick exit, then starts COM for this thread as a single-threaded apartment.
extern "C" __declspec(dllimport) long __stdcall CoInitializeEx(void* pReserved, unsigned long nCoInit);
extern "C" int __cdecl atexit(void (__cdecl* pfnExit)());
extern "C" int __cdecl sub_00000001414DFACC(void (__cdecl* pfnExit)());
void __cdecl sub_0000000140B57910();
void sub_0000000140B578A0();

// 0x00000001437E1C90
int sub_00000001437E1C90()
{
    atexit(sub_0000000140B57910);
    sub_00000001414DFACC(sub_0000000140B57910);
    CoInitializeEx(nullptr, 2);
    sub_0000000140B578A0();
    return 0;
}
