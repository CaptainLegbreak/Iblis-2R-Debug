// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B7C380();   // 0x0000000145B7C380

struct Object_145A5D2E0;

extern char g_000000014B8A0B70[];   // 0x000000014B8A0B70
extern "C" void* __acrt_iob_func(unsigned int);
void* sub_0000000145A5D2E0(Object_145A5D2E0*, void*, void*);   // 0x0000000145A5D2E0

// 0x000000014032ED70
void sub_000000014032ED70()
{
    sub_0000000145A5D2E0((Object_145A5D2E0*)g_000000014B8A0B70, __acrt_iob_func(0), 0);
    atexit(sub_0000000145B7C380);
}
