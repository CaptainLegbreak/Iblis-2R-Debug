// Starting point from Iblis-2R, Release 0x140A74130 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* (*sub_000000014343AAA0_AllocFn)(void* pContext, unsigned long long nSize);
extern sub_000000014343AAA0_AllocFn g_0000000141E791D0;
extern void* g_0000000141E791E0;

void* sub_00000001414F7728(unsigned long long nSize);

struct sub_000000014343AAA0_Object;

sub_000000014343AAA0_Object* sub_0000000140A73960(void* pMemory, void* pSource);

inline void* sub_000000014343AAA0_Alloc(unsigned long long nSize)
{
    if (g_0000000141E791D0)
    {
        return g_0000000141E791D0(g_0000000141E791E0, nSize);
    }
    return sub_00000001414F7728(nSize);
}

// 0x000000014343AAA0
sub_000000014343AAA0_Object* sub_000000014343AAA0(void* pSource)
{
    void* pMemory = sub_000000014343AAA0_Alloc(0x58);
    if (pMemory != nullptr)
    {
        return sub_0000000140A73960(pMemory, pSource);
    }
    return nullptr;
}
