// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433911B0;
struct Object_1433911B0_1;
struct Object_1433911B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x40];
    volatile unsigned long long n50;             // 0x50
    void* volatile p58;                          // 0x58
};
struct Object_1433911B0_1
{
    long long _unk0x00[4];
};


namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { void* DequeueAsyncWork(Object_1433911B0* pArg1); } } }

// 0x00000001433911B0
void* pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(Object_1433911B0* pArg1)
{
    if ((void*)pArg1->n50 == pArg1->p58)
    {
        return 0;
    }
    unsigned long long currentHead = pArg1->n50 % (unsigned long long)pArg1->p00;
    void* pWork = (Object_1433911B0_1*)pArg1->p08 + (currentHead);
    ++pArg1->n50;
    return pWork;
}
