// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FA90();   // 0x0000000145B5FA90


extern char g_0000000149DCE858[];   // 0x0000000149DCE858
void* sub_00000001405909E0(void*);   // 0x00000001405909E0
void sub_0000000140590C70(void*, std::initializer_list<int>, void*);   // 0x0000000140590C70
// iblis: differs a list of elements is passed

// 0x00000001402BB740
void sub_00000001402BB740()
{
    int nLocal1;
    sub_0000000140590C70(g_0000000149DCE858, std::initializer_list<int>{ 98, 99, 100, 102, 103, 104, 105, 108, 109, 110, 113, 114, 115, 118, 119, 120, 122 }, sub_00000001405909E0(&nLocal1));
    atexit(sub_0000000145B5FA90);
}
