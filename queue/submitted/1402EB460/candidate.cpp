// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B68EA0();   // 0x0000000145B68EA0

struct Object_1402EB460;
struct Object_1402EB460_1;
struct Object_1402EB460_2;
struct Object_1402EB460
{
    unsigned char n00;                  // 0x00
};
struct Object_1402EB460_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1402EB460_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AFC1450[];   // 0x000000014AFC1450
extern unsigned char g_000000014AFC1458;   // 0x000000014AFC1458
extern char g_000000014AFC1460[];   // 0x000000014AFC1460
extern void* g_000000014AFC1488;   // 0x000000014AFC1488
extern unsigned char g_000000014AFC1490;   // 0x000000014AFC1490
extern char g_000000014AFC1498[];   // 0x000000014AFC1498
extern void* g_000000014AFC14C0;   // 0x000000014AFC14C0
extern unsigned char g_000000014AFC14C8;   // 0x000000014AFC14C8
extern char g_000000014AFC14D0[];   // 0x000000014AFC14D0
void sub_0000000142ABEA70(void*, unsigned char);   // 0x0000000142ABEA70
void sub_0000000142ABEB70(void*, unsigned char);   // 0x0000000142ABEB70
void sub_0000000142ABED70(void*, unsigned char);   // 0x0000000142ABED70

// 0x00000001402EB460
void sub_00000001402EB460()
{
    *(long long*)g_000000014AFC1450 = (long long)"Level";
    g_000000014AFC1458 = 0;
    Object_1402EB460 tLocal1 = {};
    sub_0000000142ABEB70(g_000000014AFC1460, tLocal1.n00);
    g_000000014AFC1488 = (void*)"Biome";
    g_000000014AFC1490 = 0;
    Object_1402EB460_1 tLocal2 = {};
    sub_0000000142ABED70(g_000000014AFC1498, tLocal2.n00);
    g_000000014AFC14C0 = (void*)"Act";
    g_000000014AFC14C8 = 0;
    Object_1402EB460_2 tLocal3 = {};
    sub_0000000142ABEA70(g_000000014AFC14D0, tLocal3.n00);
    atexit(sub_0000000145B68EA0);
}
