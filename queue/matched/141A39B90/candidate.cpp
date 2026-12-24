// 0x0000000141A39B90  assigns a C string to a string object (SSE length scan), returns the object

typedef union __declspec(intrin_type) __declspec(align(16)) __m128i
{
    char m128i_i8[16];
    int m128i_i32[4];
    long long m128i_i64[2];
} __m128i;
extern "C" __m128i _mm_setzero_si128();
extern "C" __m128i _mm_cmpeq_epi8(__m128i vLeft, __m128i vRight);
extern "C" int _mm_movemask_epi8(__m128i vValue);
extern "C" unsigned char _BitScanForward(unsigned long* pIndex, unsigned long nMask);
#pragma intrinsic(_BitScanForward)

struct String_1407737E0;

void sub_0000000141A39BD0(String_1407737E0* pString, const char* pText, int nLength);   // 0x0000000141A39BD0

int StringLength(const char* pText);   // 0x0000000141A94AE0

// 0x0000000141A39B90
String_1407737E0* sub_0000000141A39B90(String_1407737E0* pString, const char* pText)
{
    sub_0000000141A39BD0(pString, pText, StringLength(pText));
    return pString;
}
