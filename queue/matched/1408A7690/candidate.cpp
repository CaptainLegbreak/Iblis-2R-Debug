#include <xmmintrin.h>
struct alignas(16) Vector_1408A7690
{
    Vector_1408A7690() = default;
    Vector_1408A7690(int);
    float x, y, z, w;
};
// 0x00000001408A7690
__m128 bcVecSet(float fArg1, float fArg2, float fArg3, float fArg4)
{
    Vector_1408A7690 vResult;
    vResult.x = fArg1;
    vResult.y = fArg2;
    vResult.z = fArg3;
    vResult.w = fArg4;
    return *(__m128*)&vResult;
}
