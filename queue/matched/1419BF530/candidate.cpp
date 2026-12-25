#include <xmmintrin.h>
struct V16 { long long a; long long b; };
V16* sub_00000001419BF0A0(void* q, void* tmp);   // 0x00000001419BF0A0
// 0x00000001419BF530
void sub_00000001419BF530(char* p, void* q)
{
    __m128 tmp;
    *(V16*)(p + 0x10) = *sub_00000001419BF0A0(q, &tmp);
}
