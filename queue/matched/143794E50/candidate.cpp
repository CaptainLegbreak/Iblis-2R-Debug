// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143794E50;
struct Object_143794E50_1;
struct Object_143794E50_2;
struct Object_143794E50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143794E50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143794E50
{
    void* _unk0x00[2];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetProcessTimes(void*, void*, void*, void*, void*);

// 0x0000000143794E50
int sub_0000000143794E50(void** pArg1)
{
    Object_143794E50 tLocal1;
    void* pLocal2;
    void* pLocal3;
    Object_143794E50_1 tLocal4;
    if (!GetProcessTimes(GetCurrentProcess(), &tLocal4, &tLocal1, &pLocal2, &pLocal3))
    {
        int nLocal5 = bcInternalResult(3);
        return nLocal5;
    }
    Object_143794E50_2 tLocal6;
    tLocal6.n04 = tLocal4.n04;
    tLocal6.n00 = tLocal4.n00;
    void* pLocal7 = sub_00000001437AA8D0((void*)*(long long*)&tLocal6);
    *pArg1 = pLocal7;
    return g_000000014826FEB8;
}
