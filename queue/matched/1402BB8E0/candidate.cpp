// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FAD0();   // 0x0000000145B5FAD0


extern char g_0000000149DCE870[];   // 0x0000000149DCE870
void* sub_00000001405909E0(void*);   // 0x00000001405909E0
void sub_0000000140590C70(void*, std::initializer_list<int>, void*);   // 0x0000000140590C70
// iblis: differs a list of elements is passed

// 0x00000001402BB8E0
void sub_00000001402BB8E0()
{
    int nLocal1;
    sub_0000000140590C70(g_0000000149DCE870, std::initializer_list<int>{ 49, 38, 42, 57, 53, 51 }, sub_00000001405909E0(&nLocal1));
    atexit(sub_0000000145B5FAD0);
}
