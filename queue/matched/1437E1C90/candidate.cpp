#include <stdlib.h>

extern "C" __declspec(dllimport) long __stdcall CoInitializeEx(void*, unsigned long);
void __cdecl sub_00000001437E1C70();   // 0x00000001437E1C70
struct SErrStatic
{
    static SErrStatic& Get();   // 0x00000001437E1C10
};
void* sub_00000001437E1C60();   // 0x00000001437E1C60

// 0x00000001437E1C90
int sub_00000001437E1C90()
{
    atexit(sub_00000001437E1C70);
    at_quick_exit(sub_00000001437E1C70);
    CoInitializeEx(nullptr, 2);
    SErrStatic::Get();
    sub_00000001437E1C60();
    return 0;
}
