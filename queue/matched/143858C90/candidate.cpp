struct sub_0000000143858C90_CriticalSection
{
    char _unk0x00[0x28];
};

struct sub_0000000143858C90_Lock
{
    const void* pVTable;                             // +0x00
    sub_0000000143858C90_CriticalSection tSection;   // +0x08
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(sub_0000000143858C90_CriticalSection* lpCriticalSection);
extern const void* const g_00000001482CF0D0;   // 0x00000001482CF0D0

// Constructor written as a plain function.
// 0x0000000143858C90
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock* pLock)
{
    pLock->pVTable = &g_00000001482CF0D0;
    InitializeCriticalSection(&pLock->tSection);
    return pLock;
}
