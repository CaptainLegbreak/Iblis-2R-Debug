// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E9120;
struct sub_000000014033A950_Object;
struct Object_1436E9120
{
    char _unk0x00[0x2000];
};

extern char g_000000014B07C210[];   // 0x000000014B07C210
extern char g_000000014B07C220[];   // 0x000000014B07C220
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001404E2980(void*);   // 0x00000001404E2980
int sub_00000001436EB010(void*, void*, void*, void*, void*, void*, void*, int);   // 0x00000001436EB010
long long sub_00000001437DD010(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
extern "C" __declspec(dllimport) void OutputDebugStringW(void*);

// 0x00000001436E9120
void sub_00000001436E9120(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014B07C210);
    sub_00000001437DD010(g_000000014B07C220, 0x8000, (char const*)pArg1, (char*)pArg2);
    int nLocal2;
    sub_00000001404E2980(&nLocal2);
    long long nLocal3 = 0;
    int nLocal4;
    do
    {
        Object_1436E9120 tLocal5;
        long long nLocal6;
        nLocal4 = sub_00000001436EB010((void*)((long long)g_000000014B07C220 + nLocal3), nullptr, &tLocal5, (void*)0x1000, nullptr, &nLocal6, &nLocal2, 13);
        nLocal3 += nLocal6;
        OutputDebugStringW(&tLocal5);
    } while (nLocal4 == 2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
