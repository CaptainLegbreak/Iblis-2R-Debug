// Starting point from Iblis-2R, Release 0x140776B20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <new>

extern void* g_0000000141668800[];
struct NameRef_00000001405A4F80
{
    NameRef_00000001405A4F80(const char* szName);
};

struct Backend_140776B20
{
    void** volatile pVtbl;
    void* tName;                            // 0x08
    const char* szId;                       // 0x10
    const char* szDescription;              // 0x18
    unsigned long long nVersion;            // 0x20
    void* pA;                               // 0x28
    void* pB;                               // 0x30
    int nC;                                 // 0x38
};

// 0x000000014450F670
Backend_140776B20* sub_000000014450F670(Backend_140776B20* pThis)
{
    pThis->pVtbl = g_0000000141668800;
    new (&pThis->tName) NameRef_00000001405A4F80("pk_compiler");
    pThis->nVersion = 1;
    pThis->szId = "CPU_VM";
    pThis->szDescription = "CompilerBackend CPU VM";
    pThis->pA = nullptr;
    pThis->pB = nullptr;
    pThis->nC = 0;
    return pThis;
}
