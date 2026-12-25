// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B68F70();   // 0x0000000145B68F70

struct Object_1402EBB40;
struct Object_1402EBB40_1;
struct Object_1402EBB40
{
    unsigned char n00;                  // 0x00
};
struct Object_1402EBB40_1
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AFC1A50[];   // 0x000000014AFC1A50
extern unsigned char g_000000014AFC1A58;   // 0x000000014AFC1A58
extern char g_000000014AFC1A60[];   // 0x000000014AFC1A60
extern void* g_000000014AFC1A88;   // 0x000000014AFC1A88
extern unsigned char g_000000014AFC1A90;   // 0x000000014AFC1A90
extern char g_000000014AFC1A98[];   // 0x000000014AFC1A98
void sub_0000000142ABD550(void*, unsigned char);   // 0x0000000142ABD550
void sub_0000000142ABDF70(void*, unsigned char);   // 0x0000000142ABDF70

// 0x00000001402EBB40
void sub_00000001402EBB40()
{
    *(long long*)g_000000014AFC1A50 = (long long)"Preset";
    g_000000014AFC1A58 = 0;
    Object_1402EBB40 tLocal1 = {};
    sub_0000000142ABDF70(g_000000014AFC1A60, tLocal1.n00);
    g_000000014AFC1A88 = (void*)"FilePath";
    g_000000014AFC1A90 = 0;
    Object_1402EBB40_1 tLocal2 = {};
    sub_0000000142ABD550(g_000000014AFC1A98, tLocal2.n00);
    atexit(sub_0000000145B68F70);
}
