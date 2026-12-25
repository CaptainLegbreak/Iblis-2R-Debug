// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A8500;
struct Object_1436A8500
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

extern unsigned char g_000000014B8A1851;   // 0x000000014B8A1851
extern long long g_000000014B8A1860;   // 0x000000014B8A1860
extern "C" __declspec(dllimport) int GetTickCount();
extern "C" __declspec(dllimport) void QueryPerformanceCounter(void*);

// 0x00000001436A8500
void* sub_00000001436A8500(Object_1436A8500* pArg1)
{
    Object_1436A8500 tLocal1;
    if (g_000000014B8A1851)
    {
        long long nLocal2;
        QueryPerformanceCounter(&nLocal2);
        tLocal1.n00 = nLocal2 / g_000000014B8A1860;
        tLocal1.n08 = (int)(nLocal2 % g_000000014B8A1860 * 0xF4240 / g_000000014B8A1860);
    }
    else
    {
        unsigned int nLocal3 = GetTickCount();
        tLocal1.n00 = nLocal3 / 1000;
        tLocal1.n08 = nLocal3 % 1000 * 1000;
    }
    *pArg1 = tLocal1;
    return pArg1;
}
