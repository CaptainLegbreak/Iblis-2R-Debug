// Starting point from Iblis-2R, Release 0x1413A67D0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* (*sub_000000014343AAA0_AllocFn)(void* pContext, unsigned long long nSize);
extern sub_000000014343AAA0_AllocFn g_0000000141E791D0;
extern void* g_0000000141E791E0;

void* sub_00000001414F7728(unsigned long long nSize);

extern "C" void* memcpy(void* pDst, const void* pSrc, unsigned long long nSize);
#pragma intrinsic(memcpy)
extern "C" unsigned long long strlen(const char* pText);
#pragma intrinsic(strlen)

inline void* Alloc_1413A67D0(unsigned long long nSize)
{
    if (nSize)
    {
        if (g_0000000141E791D0)
            return g_0000000141E791D0(g_0000000141E791E0, nSize);
        return sub_00000001414F7728(nSize);
    }
    return (void*)"";
}

// Copies the string, terminator included, into a new block from the engine allocator.
// 0x00000001453459B0
char* sub_00000001453459B0(const char* pText)
{
    unsigned long long nSize = strlen(pText) + 1;
    void* pCopy = Alloc_1413A67D0(nSize);
    if (!pCopy)
        return nullptr;
    memcpy(pCopy, pText, nSize);
    return (char*)pCopy;
}
