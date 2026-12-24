// Starting point from Iblis-2R, Release 0x140944690 (another build of the same source): right about what the function does, not about Debug's exact form.

#include <cstring>

struct Animator_1408A8910;
struct Bone_1408A8910;
void sub_00000001408A8910(Animator_1408A8910* pAnimator, unsigned int nTrack, Bone_1408A8910* pFirst, Bone_1408A8910* pSecond, int nMax);

struct Buffer_140944690
{
    void* pVtbl;
    unsigned char* pData;   // 0x08
};

struct Context_140944690
{
    void* pVtbl;
    void** ppDevice;        // 0x08
    int* pFormat;           // 0x10
    bool* pEnabled;         // 0x18
};

// Fills both 0x3000-byte halves of the buffer from the device, or clears them when disabled.
// 0x00000001431799A0
void sub_00000001431799A0(Context_140944690* pContext, Buffer_140944690** ppBuffer)
{
    unsigned char* pData = (*ppBuffer)->pData;
    if (*pContext->pEnabled)
        sub_00000001408A8910((Animator_1408A8910*)(*pContext->ppDevice), *pContext->pFormat, (Bone_1408A8910*)pData, (Bone_1408A8910*)(pData + 0x3000), 0x100);
    else
        memset(pData, 0, 0x6000);
}
