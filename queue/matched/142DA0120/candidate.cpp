// 0x0000000142DA0120  Source/D2Render/popcorn_manager.cpp
#include <intrin.h>

extern __m128 g_0000000149A65E70;             // 0x0000000149A65E70
extern __m128 g_0000000149A65E80;             // 0x0000000149A65E80
extern float g_0000000149A65E98;              // 0x0000000149A65E98
extern float g_0000000149A65E9C;              // 0x0000000149A65E9C

// 0x0000000142DA0120
void sub_0000000142DA0120(void* pUnused, float fScale)
{
    g_0000000149A65E9C = fScale;
    g_0000000149A65E80 = __m128{ fScale, fScale, fScale, 1.0f };
    g_0000000149A65E98 = 1.0f / fScale;
    g_0000000149A65E70 = __m128{ 1.0f / fScale, 1.0f / fScale, 1.0f / fScale, 1.0f };
}
