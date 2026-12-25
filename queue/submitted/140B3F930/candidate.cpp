// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140B3F930)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_140B3F930;
struct Object_140B3F930
{
    char _unk0x00[0x8];
    Fn_140B3F930 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_140B3F930* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000140B3F930
void* sub_0000000140B3F930(unsigned int* pArg1, int nArg2)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void** pLocal2 = (void**)pLocal1->pVtbl->p08(pLocal1, (void*)((unsigned long long)(unsigned int)nArg2 << 3), 16);
    unsigned int* pLocal3 = pArg1;
    for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
    {
        pLocal2[(unsigned long long)nLocal4] = (void*)(unsigned long long)pLocal3[(unsigned long long)nLocal4];
    }
    return pLocal2;
}
