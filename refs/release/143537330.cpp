// Starting point from Iblis-2R, Release 0x140AB60C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// Returns the shared allocator adapter (forwarding to the engine allocator through sub_00000001434CF3B0), built in place in
// static storage on first use.
inline void* __cdecl operator new(unsigned long long, void* pWhere) { return pWhere; }

void* sub_00000001434CF3B0(void* pContext, void* pSize, void* pAlign, void* pExtra);   // 0x00000001434CF3B0
extern const char g_000000014168A190[];

struct Hooks_140AC6E00
{
    const void* pVtbl;                      // 0x00
    void* (*pfnAlloc)(void*, void*, void*, void*);   // 0x08
    void* pContext;                         // 0x10

    Hooks_140AC6E00(void* (*pfn)(void*, void*, void*, void*))
    {
        pContext = nullptr;
        pfnAlloc = pfn;
        pVtbl = g_000000014168A190;
    }
};

struct Storage_140AB60C0
{
    void* aWords[3];
};

// 0x0000000143537330
Hooks_140AC6E00* sub_0000000143537330()
{
    static Storage_140AB60C0 s_tStorage;
    static Hooks_140AC6E00* s_pAdapter = __builtin_launder(new (&s_tStorage) Hooks_140AC6E00(sub_00000001434CF3B0));
    return s_pAdapter;
}
