// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5DC60();   // 0x0000000145B5DC60


extern char g_0000000149D3AC40[];   // 0x0000000149D3AC40
void* sub_000000014040D750(void*);   // 0x000000014040D750
void sub_000000014040D860(void*, std::initializer_list<unsigned char>, void*);   // 0x000000014040D860
// iblis: differs a list of elements is passed

// 0x00000001402B1C20
void sub_00000001402B1C20()
{
    unsigned char nLocal1;
    sub_000000014040D860(g_0000000149D3AC40, std::initializer_list<unsigned char>{ 0, 0 }, sub_000000014040D750(&nLocal1));
    atexit(sub_0000000145B5DC60);
}
