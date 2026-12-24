// Starting point from Iblis-2R, Release 0x1414B23B0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef unsigned long long size_t;
extern "C" void* __cdecl memset(void* pDest, int nValue, size_t nSize);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

typedef void (*PFNFree_1414B23B0)(void* pBlock);
extern PFNFree_1414B23B0 g_0000000141C761F0;
void sub_0000000143AB1430(void* pBlock);   // 0x0000000143AB1430

struct Stream_1414B23B0
{
    void* pBuffer;                  // 0x00
    unsigned char pad08[0x08];
    void* hHandle;                  // 0x10
    unsigned char pad18[0x10];
    bool bBorrowed;                 // 0x28
    unsigned char pad29[0x21CF];
};

// Closes the handle unless borrowed, frees the buffer through the allocator hook, then clears the whole state.
// 0x0000000143B824B0
void sub_0000000143B824B0(Stream_1414B23B0* pStream)
{
    if (pStream == nullptr)
        return;
    if (!pStream->bBorrowed)
        CloseHandle(pStream->hHandle);
    if (pStream->pBuffer)
    {
        if (g_0000000141C761F0)
            g_0000000141C761F0(pStream->pBuffer);
        else
            sub_0000000143AB1430(pStream->pBuffer);
    }
    memset(pStream, 0, sizeof(Stream_1414B23B0));
}
