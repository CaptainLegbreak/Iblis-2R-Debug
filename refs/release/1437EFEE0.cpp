// Starting point from Iblis-2R, Release 0x140B5CFB0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <setjmp.h>
extern "C" int __cdecl _setjmp(jmp_buf _Buf); // 0x0000000145B4AA10
typedef int (*Callback_140B5CFB0)(void* pContext, void* pBuffer, int nSize);
struct Decoder_140B5CFB0 {
    void* pSource;
    void* pDest;
    void* pOutput;
    int nOutput;
    int nUnk1C;
    int nState;
    jmp_buf tJump;
    Callback_140B5CFB0 pfnFlush;
    void* pFlushContext;
    int nPending;
    int bOk;
    unsigned char aBuffer[0x1000];
};
struct Job_140B5CFB0 {
    int* pnOutput;
    void* pUnk08;
    void** ppOutput;
    void* pUnk18;
    Decoder_140B5CFB0 tDecoder;
};
int sub_0000000140B5CCE0(Decoder_140B5CFB0* pDecoder);

// 0x00000001437EFEE0
int sub_00000001437EFEE0(void* pSource, void* pDest, Callback_140B5CFB0 pfnFlush, void* pFlushContext)
{
    Job_140B5CFB0 tJob;
    tJob.ppOutput = nullptr;
    tJob.pnOutput = nullptr;
    tJob.tDecoder.pSource = pSource;
    tJob.tDecoder.pDest = pDest;
    tJob.tDecoder.nOutput = 0;
    tJob.tDecoder.nUnk1C = 0;
    tJob.tDecoder.nState = 0;
    tJob.tDecoder.nPending = 0;
    tJob.tDecoder.bOk = 1;
    tJob.tDecoder.pfnFlush = pfnFlush;
    tJob.tDecoder.pFlushContext = pFlushContext;
    int nResult;
    if (setjmp(tJob.tDecoder.tJump))
        nResult = 2;
    else
        nResult = sub_0000000140B5CCE0(&tJob.tDecoder);
    if (tJob.pnOutput)
        *tJob.pnOutput = tJob.tDecoder.nOutput;
    if (tJob.ppOutput)
        *tJob.ppOutput = tJob.tDecoder.nOutput ? tJob.tDecoder.pOutput : nullptr;
    if (nResult != 1 && tJob.tDecoder.nPending && tJob.tDecoder.pfnFlush(tJob.tDecoder.pFlushContext, tJob.tDecoder.aBuffer, tJob.tDecoder.nPending) && nResult == 0)
        nResult = 1;
    return nResult;
}
