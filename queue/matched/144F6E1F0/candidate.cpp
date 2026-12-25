// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F6E1F0;
struct Object_144F6E1F0
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};

extern long long g_000000014B89BA48;   // 0x000000014B89BA48
extern "C" __declspec(dllimport) void* VirtualAlloc(void*, void*, int, int);
extern "C" __declspec(dllimport) int VirtualFree(void*, void*, int);

// 0x0000000144F6E1F0
void* sub_0000000144F6E1F0(Object_144F6E1F0* pArg1, unsigned long long nArg2)
{
    if (nArg2 < pArg1->n18 || nArg2 >= pArg1->n08)
        return (void*)-1;
    unsigned long long nLocal1 = nArg2 & ~g_000000014B89BA48;
    unsigned long long nLocal2 = pArg1->n10 & ~g_000000014B89BA48;
    if (nLocal1 != nLocal2)
    {
        if (nLocal1 < nLocal2)
        {
            if (!VirtualAlloc((void*)nLocal1, (void*)(nLocal2 - nLocal1), 0x1000, 4))
                return (void*)-1;
        }
        else if (!VirtualFree((void*)nLocal2, (void*)(nLocal1 - nLocal2), 0x4000))
            return (void*)-1;
    }
    pArg1->n10 = nArg2;
    return nullptr;
}
