#include <xmmintrin.h>
struct Vector4_142E1FBE0 { float x, y, z, w; };
extern const __m128 g_0000000149A65E70;   // 0x0000000149A65E70
__m128 sub_0000000141123870(const __m128*, const __m128*);   // 0x0000000141123870
// iblis: differs the types it is used with here
// 0x0000000142E1FBE0
void* sub_0000000142E1FBE0(Vector4_142E1FBE0* pResult, const __m128* pSource)
{
    __m128 vSource = *pSource;
    __m128 vScale = g_0000000149A65E70;
    *pResult = *(Vector4_142E1FBE0*)&(const __m128&)sub_0000000141123870(&vScale, &vSource);
    return pResult;
}
