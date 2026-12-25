// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5FA10();   // 0x0000000145B5FA10


extern char g_0000000149DCE888[];   // 0x0000000149DCE888
void* sub_00000001405909E0(void*);   // 0x00000001405909E0
void sub_0000000140590C70(void*, std::initializer_list<int>, void*);   // 0x0000000140590C70
// iblis: differs a list of elements is passed

// 0x00000001402BAE80
void sub_00000001402BAE80()
{
    int nLocal1;
    sub_0000000140590C70(g_0000000149DCE888, std::initializer_list<int>{ 130, 137, 138, 146, 149, 154, 155 }, sub_00000001405909E0(&nLocal1));
    atexit(sub_0000000145B5FA10);
}
