// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144F6E050)(int);
typedef void (*Fn_144F6E050_1)(void*);
struct Object_144F6E050;
struct Object_144F6E1B0;
struct Object_144F6E1F0;
struct Object_144F6E050
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[5];
};
struct Object_144F6E1F0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

extern Fn_144F6E050 g_0000000149CE80D8;   // 0x0000000149CE80D8
extern Fn_144F6E050_1 g_0000000149CE80E0;   // 0x0000000149CE80E0
extern long long g_000000014B89BA48;   // 0x000000014B89BA48
void sub_0000000144F6E1B0(Object_144F6E1B0*, void*);   // 0x0000000144F6E1B0
void* sub_0000000144F6E1F0(Object_144F6E1F0*, unsigned long long);   // 0x0000000144F6E1F0
extern "C" __declspec(dllimport) void GetSystemInfo(void*);
extern "C" __declspec(dllimport) void* VirtualAlloc(int, void*, int, int);

// 0x0000000144F6E050
void* sub_0000000144F6E050(long long nArg1, long long nArg2, void* pArg3)
{
    if ((unsigned long long)nArg1 > nArg2 || (unsigned long long)nArg1 < 1)
        return nullptr;
    if (g_000000014B89BA48 == 0)
    {
        Object_144F6E050 tLocal1;
        GetSystemInfo(&tLocal1);
        g_000000014B89BA48 = (unsigned long long)(unsigned int)(tLocal1.n04 - 1);
    }
    Object_144F6E1F0* pLocal2 = (Object_144F6E1F0*)g_0000000149CE80D8(32);
    if (!pLocal2)
        return nullptr;
    nArg2 = nArg2 + g_000000014B89BA48 & ~g_000000014B89BA48;
    long long nLocal3 = (long long)VirtualAlloc(0, (void*)nArg2, 0x2000, 4);
    if (nLocal3 == 0)
    {
        g_0000000149CE80E0(pLocal2);
        return nullptr;
    }
    pLocal2->n18 = nLocal3;
    pLocal2->n08 = pLocal2->n18 + nArg2;
    pLocal2->n10 = pLocal2->n08;
    if (sub_0000000144F6E1F0(pLocal2, pLocal2->n08 - nArg1))
    {
        sub_0000000144F6E1B0((Object_144F6E1B0*)pLocal2, pArg3);
        return nullptr;
    }
    pLocal2->n00 = pLocal2->n08;
    return pLocal2;
}
