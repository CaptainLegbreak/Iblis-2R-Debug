// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5DEF0();   // 0x0000000145B5DEF0


extern char g_0000000149D3E888[];   // 0x0000000149D3E888
void* sub_0000000140442FF0(void*);   // 0x0000000140442FF0
void sub_0000000140444480(void*, std::initializer_list<int>, void*);   // 0x0000000140444480
// iblis: differs a list of elements is passed

// 0x00000001402B2070
void sub_00000001402B2070()
{
    int nLocal1;
    sub_0000000140444480(g_0000000149D3E888, std::initializer_list<int>{ 216, 15, 6, 86, 144, 18, 4, 68, 72, 24, 3, 44, 30, 21, 2, 23, 8, 22, 1, 1, 0, 1, 8, 0 }, sub_0000000140442FF0(&nLocal1));
    atexit(sub_0000000145B5DEF0);
}
