// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143706510;
struct Object_143706510
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x110];
};

extern void* g_000000014824B298[];   // 0x000000014824B298
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000143707770();   // 0x0000000143707770
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
extern "C" __declspec(dllimport) int GetVersionExW(void*);

// 0x0000000143706510
void sub_0000000143706510(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000143707770();
    void* pLocal2 = g_000000014824B298[nLocal1];
    if (!pLocal2)
        pLocal2 = g_000000014824B298[0];
    if (nLocal1 == 4)
    {
        Object_143706510 tLocal3;
        sub_00000001403361E0(&tLocal3, (void*)284);
        tLocal3.n00 = 284;
        if (GetVersionExW(&tLocal3))
            bcSPrintf(pArg1, (void*)(long long)nArg2, (void*)"%s Version %d.%d.%d", pLocal2, tLocal3.n04, tLocal3.n08, tLocal3.n0C);
        else
            sub_0000000143776A30(pArg1, (void*)(long long)nArg2, pLocal2);
        return;
    }
    sub_0000000143776A30(pArg1, (void*)(long long)nArg2, pLocal2);
}
