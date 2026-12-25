// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B5D430();   // 0x0000000145B5D430


extern char g_0000000149D2B8C8[];   // 0x0000000149D2B8C8
void* sub_0000000140366C70(void*);   // 0x0000000140366C70
void sub_0000000140366CF0(void*, std::initializer_list<int>, void*);   // 0x0000000140366CF0
// iblis: differs a list of elements is passed
int sub_0000000140367230(int, int);   // 0x0000000140367230
int sub_0000000140367250(int, int);   // 0x0000000140367250

// 0x00000001402B0380
void sub_00000001402B0380()
{
    int nLocal1;
    sub_0000000140366CF0(g_0000000149D2B8C8, std::initializer_list<int>{ sub_0000000140367250(2, 4), sub_0000000140367250(8, 16), sub_0000000140367230(sub_0000000140367250(32, 64), 128) }, sub_0000000140366C70(&nLocal1));
    atexit(sub_0000000145B5D430);
}
