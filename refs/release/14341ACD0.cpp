// Starting point from Iblis-2R, Release 0x140A65C60 (another build of the same source): right about what the function does, not about Debug's exact form.
// Frees the owned block when the object owns it, and forgets it.
typedef void (*FreeFn140A76ED0)(void* pContext, void* pBlock);
extern FreeFn140A76ED0 g_0000000141E791E8;
extern void* g_0000000141E791E0;
void sub_0000000143AB1430(void* pMemory);   // 0x0000000143AB1430

inline void FreeBlock_0000000140A65C60(void* pBlock)
{
    if (pBlock == "")
        return;
    if (g_0000000141E791E8)
        g_0000000141E791E8(g_0000000141E791E0, pBlock);
    else
        sub_0000000143AB1430(pBlock);
}

struct Object_0000000140A65C60
{
    char unk0x00[0x08];
    unsigned char nFlags;   // 0x08
    char unk0x09[0x3F];
    void* pBlock;   // 0x48
};

// 0x000000014341ACD0
void sub_000000014341ACD0(Object_0000000140A65C60* pThis)
{
    if (pThis->nFlags & 0x20)
    {
        FreeBlock_0000000140A65C60(pThis->pBlock);
        pThis->pBlock = 0;
    }
}
