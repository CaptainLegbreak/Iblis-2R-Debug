// Starting point from Iblis-2R, Release 0x140B79BB0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void __cpuid(int aInfo[4], int nFunction);
#pragma intrinsic(__cpuid)

typedef void (*Routine_140B79BB0)();

void stbi__idct_block();   // 0x0000000143B9CC20
void stbi__YCbCr_to_RGB_row();   // 0x0000000143BA3440
void stbi__resample_row_hv_2();   // 0x0000000143BA2BB0
void stbi__idct_simd();
void stbi__YCbCr_to_RGB_simd();
void stbi__resample_row_hv_2_simd();   // 0x0000000143BA2D40

struct Context_140B79BB0
{
    char aUnk0000[0x4870];
    Routine_140B79BB0 pfnFirst;             // 0x4870
    Routine_140B79BB0 pfnSecond;            // 0x4878
    Routine_140B79BB0 pfnThird;             // 0x4880
};

// Picks the context's three routines: the plain versions, or the SSE2 versions when the CPU reports SSE2.
// 0x0000000143BA3DE0
void sub_0000000143BA3DE0(Context_140B79BB0* pContext)
{
    pContext->pfnFirst = stbi__idct_block;
    pContext->pfnSecond = stbi__YCbCr_to_RGB_row;
    pContext->pfnThird = stbi__resample_row_hv_2;

    int aInfo[4];
    __cpuid(aInfo, 1);
    if (aInfo[3] & (1 << 26))
    {
        pContext->pfnFirst = stbi__idct_simd;
        pContext->pfnSecond = stbi__YCbCr_to_RGB_simd;
        pContext->pfnThird = stbi__resample_row_hv_2_simd;
    }
}
