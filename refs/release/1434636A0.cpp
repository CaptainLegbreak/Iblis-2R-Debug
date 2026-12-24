// Starting point from Iblis-2R, Release 0x140A7B470 (another build of the same source): right about what the function does, not about Debug's exact form.
// Releases the owned buffer (unless it is the shared empty one) and resets the buffer, its end and its count.
typedef void (*FreeFn140A76ED0)(void* pContext, void* pBlock);
extern FreeFn140A76ED0 g_0000000141E791E8;
extern void* g_0000000141E791E0;
void sub_0000000143AB1430(void* pMemory);   // 0x0000000143AB1430

struct Object_0000000140A7B470
{
    char unk0x000[0x178];
    int nCount;   // 0x178
    char unk0x17C[0x04];
    void* pBuffer;   // 0x180
    void* pEnd;   // 0x188
};

// 0x00000001434636A0
void sub_00000001434636A0(Object_0000000140A7B470* pThis)
{
    void* pBuffer = pThis->pBuffer;
    if (pBuffer && pBuffer != "")
    {
        if (g_0000000141E791E8)
            g_0000000141E791E8(g_0000000141E791E0, pBuffer);
        else
            sub_0000000143AB1430(pBuffer);
    }
    pThis->pBuffer = 0;
    pThis->pEnd = 0;
    pThis->nCount = 0;
}
