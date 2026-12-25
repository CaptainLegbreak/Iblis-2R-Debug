// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1417D4D50;
struct Object_1417D4D50_1;
struct Object_1417D4D50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1417D4D50_1
{
    Object_1417D4D50* p00;              // 0x00
};

extern void* g_000000014ADD2A20;   // 0x000000014ADD2A20
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001417D4D50
void* sub_00000001417D4D50(int nArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (g_000000014ADD2A20)
    {
        void* pLocal1 = g_000000014ADD2A20;
        return ((void* (*)(int, int, void*, int, void*))pLocal1)(nArg1, nArg2, pArg3, nArg4, pArg5);
    }
    Object_1417D4D50_1* pLocal2 = (Object_1417D4D50_1*)bc::AllocatorInstance();
    void* pLocal3 = pLocal2->p00->p08;
    return ((void* (*)(void*, void*, void*))pLocal3)(pLocal2, (void*)(long long)nArg1, (void*)(long long)nArg2);
}
