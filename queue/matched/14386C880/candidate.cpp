// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

// 0x000000014386C880
void sub_000000014386C880(void* pArg1)
{
    __m128* pBlock = (__m128*)pArg1;
    __m128 mCos4 = { 0.707106769f, 0.707106769f, 0.707106769f, 0.707106769f };
    __m128 mNegCos4 = { -0.707106769f, -0.707106769f, -0.707106769f, -0.707106769f };
    __m128 mCos1 = { 0.490392625f, 0.490392625f, 0.490392625f, 0.490392625f };
    __m128 mCos2 = { 0.461939782f, 0.461939782f, 0.461939782f, 0.461939782f };
    __m128 mCos3 = { 0.415734798f, 0.415734798f, 0.415734798f, 0.415734798f };
    __m128 mCos5 = { 0.277785122f, 0.277785122f, 0.277785122f, 0.277785122f };
    __m128 mCos6 = { 0.191341713f, 0.191341713f, 0.191341713f, 0.191341713f };
    __m128 mCos7 = { 0.0975451618f, 0.0975451618f, 0.0975451618f, 0.0975451618f };
    __m128 mHalf = { 0.5f, 0.5f, 0.5f, 0.5f };
    for (int nPass = 0; nPass < 2; ++nPass)
    {
        for (int nSide = 0; nSide < 2; ++nSide)
        {
            __m128 nLocal5 = _mm_add_ps(pBlock[nSide + 0], pBlock[nSide + 14]);
            __m128 nLocal6 = _mm_add_ps(pBlock[nSide + 2], pBlock[nSide + 4]);
            __m128 nLocal7 = _mm_add_ps(pBlock[nSide + 6], pBlock[nSide + 8]);
            __m128 nLocal8 = _mm_add_ps(pBlock[nSide + 10], pBlock[nSide + 12]);
            __m128 nLocal9 = _mm_sub_ps(pBlock[nSide + 0], pBlock[nSide + 14]);
            __m128 nLocal10 = _mm_sub_ps(pBlock[nSide + 2], pBlock[nSide + 4]);
            __m128 nLocal11 = _mm_sub_ps(pBlock[nSide + 6], pBlock[nSide + 8]);
            __m128 nLocal12 = _mm_sub_ps(pBlock[nSide + 10], pBlock[nSide + 12]);
            __m128 nLocal13 = _mm_add_ps(nLocal5, nLocal7);
            __m128 nLocal14 = _mm_add_ps(nLocal6, nLocal8);
            nLocal13 = _mm_mul_ps(mCos4, nLocal13);
            nLocal14 = _mm_mul_ps(mCos4, nLocal14);
            pBlock[nSide + 0] = _mm_add_ps(nLocal13, nLocal14);
            pBlock[nSide + 8] = _mm_sub_ps(nLocal13, nLocal14);
            pBlock[nSide + 0] = _mm_mul_ps(pBlock[nSide + 0], mHalf);
            pBlock[nSide + 8] = _mm_mul_ps(pBlock[nSide + 8], mHalf);
            nLocal13 = _mm_sub_ps(nLocal10, nLocal12);
            nLocal14 = _mm_sub_ps(nLocal5, nLocal7);
            pBlock[nSide + 4] = _mm_add_ps(_mm_mul_ps(mCos6, nLocal13), _mm_mul_ps(mCos2, nLocal14));
            pBlock[nSide + 12] = _mm_sub_ps(_mm_mul_ps(mCos6, nLocal14), _mm_mul_ps(mCos2, nLocal13));
            nLocal13 = _mm_mul_ps(_mm_sub_ps(nLocal6, nLocal8), mCos4);
            nLocal14 = _mm_mul_ps(_mm_add_ps(nLocal10, nLocal12), mNegCos4);
            __m128 mOdd0 = _mm_sub_ps(nLocal9, nLocal13);
            __m128 mOdd1 = _mm_add_ps(nLocal11, nLocal14);
            pBlock[nSide + 6] = _mm_sub_ps(_mm_mul_ps(mCos3, mOdd0), _mm_mul_ps(mCos5, mOdd1));
            pBlock[nSide + 10] = _mm_add_ps(_mm_mul_ps(mCos5, mOdd0), _mm_mul_ps(mCos3, mOdd1));
            mOdd0 = _mm_add_ps(nLocal9, nLocal13);
            mOdd1 = _mm_sub_ps(nLocal14, nLocal11);
            pBlock[nSide + 2] = _mm_sub_ps(_mm_mul_ps(mCos1, mOdd0), _mm_mul_ps(mCos7, mOdd1));
            pBlock[nSide + 14] = _mm_add_ps(_mm_mul_ps(mCos7, mOdd0), _mm_mul_ps(mCos1, mOdd1));
        }
        __m128 aLow[4];
        aLow[0] = _mm_shuffle_ps(pBlock[0], pBlock[2], 68);
        aLow[1] = _mm_shuffle_ps(pBlock[4], pBlock[6], 68);
        aLow[3] = _mm_shuffle_ps(pBlock[4], pBlock[6], 238);
        aLow[2] = _mm_shuffle_ps(pBlock[0], pBlock[2], 238);
        __m128 aHigh[4];
        aHigh[0] = _mm_shuffle_ps(pBlock[9], pBlock[11], 68);
        aHigh[1] = _mm_shuffle_ps(pBlock[13], pBlock[15], 68);
        aHigh[2] = _mm_shuffle_ps(pBlock[9], pBlock[11], 238);
        aHigh[3] = _mm_shuffle_ps(pBlock[13], pBlock[15], 238);
        pBlock[0] = _mm_shuffle_ps(aLow[0], aLow[1], 136);
        pBlock[4] = _mm_shuffle_ps(aLow[2], aLow[3], 136);
        pBlock[2] = _mm_shuffle_ps(aLow[0], aLow[1], 221);
        pBlock[6] = _mm_shuffle_ps(aLow[2], aLow[3], 221);
        pBlock[9] = _mm_shuffle_ps(aHigh[0], aHigh[1], 136);
        pBlock[13] = _mm_shuffle_ps(aHigh[2], aHigh[3], 136);
        pBlock[11] = _mm_shuffle_ps(aHigh[0], aHigh[1], 221);
        pBlock[15] = _mm_shuffle_ps(aHigh[2], aHigh[3], 221);
        aLow[0] = _mm_shuffle_ps(pBlock[1], pBlock[3], 68);
        aLow[1] = _mm_shuffle_ps(pBlock[5], pBlock[7], 68);
        aLow[2] = _mm_shuffle_ps(pBlock[1], pBlock[3], 238);
        aLow[3] = _mm_shuffle_ps(pBlock[5], pBlock[7], 238);
        aHigh[0] = _mm_shuffle_ps(pBlock[8], pBlock[10], 68);
        aHigh[1] = _mm_shuffle_ps(pBlock[12], pBlock[14], 68);
        aHigh[2] = _mm_shuffle_ps(pBlock[8], pBlock[10], 238);
        aHigh[3] = _mm_shuffle_ps(pBlock[12], pBlock[14], 238);
        pBlock[8] = _mm_shuffle_ps(aLow[0], aLow[1], 136);
        pBlock[12] = _mm_shuffle_ps(aLow[2], aLow[3], 136);
        pBlock[10] = _mm_shuffle_ps(aLow[0], aLow[1], 221);
        pBlock[14] = _mm_shuffle_ps(aLow[2], aLow[3], 221);
        pBlock[1] = _mm_shuffle_ps(aHigh[0], aHigh[1], 136);
        pBlock[5] = _mm_shuffle_ps(aHigh[2], aHigh[3], 136);
        pBlock[3] = _mm_shuffle_ps(aHigh[0], aHigh[1], 221);
        pBlock[7] = _mm_shuffle_ps(aHigh[2], aHigh[3], 221);
    }
}
