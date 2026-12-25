// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B7C3C0();   // 0x0000000145B7C3C0

struct Object_145A5D2E0;

extern char g_000000014B8A0A30[];   // 0x000000014B8A0A30
extern "C" void* __acrt_iob_func(unsigned int);
void* sub_0000000145A5D2E0(Object_145A5D2E0*, void*, void*);   // 0x0000000145A5D2E0

// 0x000000014032EE00
void sub_000000014032EE00()
{
    sub_0000000145A5D2E0((Object_145A5D2E0*)g_000000014B8A0A30, __acrt_iob_func(1), (void*)4096);
    atexit(sub_0000000145B7C3C0);
}
