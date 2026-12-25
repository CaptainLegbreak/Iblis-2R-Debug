// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B68740();   // 0x0000000145B68740

struct Object_1402E8520;
struct Object_1402E8520
{
    long long _unk0x00[1];
};

extern char g_000000014AFB7250[];   // 0x000000014AFB7250
void* sub_0000000141F48890(void*, float);   // 0x0000000141F48890
void sub_0000000142894060(void*, void*);   // 0x0000000142894060

// 0x00000001402E8520
void sub_00000001402E8520()
{
    Object_1402E8520 tLocal1;
    sub_0000000142894060(g_000000014AFB7250, sub_0000000141F48890(&tLocal1, 0.0f));
    atexit(sub_0000000145B68740);
}
