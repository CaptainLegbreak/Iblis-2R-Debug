// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339D510;
struct Object_14339D510_1;
struct Object_14339D510
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0x8];
    void* p188;                             // 0x188
    float f190;                             // 0x190
};
struct Object_14339D510_1
{
    void* Budget;                           // 0x00
    void* CurrentUsage;                     // 0x08
};


namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { void* GetCurrentEvictionGracePeriod(Object_14339D510* pArg1, Object_14339D510_1* LocalMemoryState); } } }

// 0x000000014339D510
void* pmD3DX12Residency::Internal::ResidencyManagerInternal::GetCurrentEvictionGracePeriod(Object_14339D510* pArg1, Object_14339D510_1* LocalMemoryState)
{
    if (!LocalMemoryState->Budget)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    double Pressure = (double)(unsigned long long)LocalMemoryState->CurrentUsage / (double)(unsigned long long)LocalMemoryState->Budget;
    Pressure = 1.0 > Pressure ? Pressure : 1.0;
    if (Pressure > (double)pArg1->f190)
    {
        Pressure = (Pressure - (double)pArg1->f190) / (1.0 - (double)pArg1->f190);
        return (void*)((unsigned long long)((double)(unsigned long long)((char*)pArg1->p188 - (char*)pArg1->p178) * (1.0 - Pressure)) + (long long)pArg1->p178);
    }
    else
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
}
