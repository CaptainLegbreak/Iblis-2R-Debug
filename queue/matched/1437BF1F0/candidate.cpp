// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0500;
struct floating_decimal_64;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_2;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_4;
struct floating_decimal_64
{
    void* mantissa;                         // 0x00
    int exponent;                           // 0x08
    char _unk0x0C[0x4];
};
struct Object_1437BF1F0_1
{
    long long _unk0x00[2];
};
struct Object_1437BF1F0_2
{
    void* _unk0x00[2];
};
struct Object_1437BF1F0_4
{
    void* _unk0x00[2];
};

int copy_special_str(unsigned char*, unsigned char, unsigned char, unsigned char);   // 0x00000001437BF5B0
void* sub_00000001437BF690(double);   // 0x00000001437BF690
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
void* d2d(void*, void*, int);   // 0x00000001437BFC40
// iblis: differs the types here are placeholders, and the code is the same
int to_chars(Object_1437C0500*, unsigned char, unsigned char*);   // 0x00000001437C0500
bool d2d_small_int(void*, int, floating_decimal_64*);   // 0x00000001437C0AD0

// 0x00000001437BF1F0
int d2s_buffered_n(double f, void* result)
{
    void* bits = sub_00000001437BF690(f);
    unsigned char ieeeSign = (unsigned long long)bits >> 63 & 1 ? true : false;
    void* ieeeMantissa = (void*)((long long)bits & 0xFFFFFFFFFFFFFLL);
    int ieeeExponent = (int)((unsigned long long)bits >> 52 & 0x7FF);
    if (ieeeExponent == 0x7FF || (!ieeeExponent && !ieeeMantissa))
    {
        return copy_special_str((unsigned char*)result, ieeeSign, ieeeExponent ? true : false, ieeeMantissa ? true : false);
    }
    floating_decimal_64 v;
    unsigned char isSmallInt = (unsigned char)d2d_small_int(ieeeMantissa, ieeeExponent, (floating_decimal_64*)(&v));
    if (isSmallInt)
    {
        for (;;)
        {
            void* q = sub_00000001437BF790((unsigned long long)v.mantissa);
            int r = *(int*)((char*)&v + 0) - *(int*)((char*)&q + 0) * 10;
            if (r)
            {
                break;
            }
            v.mantissa = q;
            ++v.exponent;
        }
    }
    else
    {
        Object_1437BF1F0_2 tLocal9;
        Object_1437BF1F0_1 tLocal10;
        tLocal10 = *(Object_1437BF1F0_1*)d2d(&tLocal9, ieeeMantissa, ieeeExponent);
        *(Object_1437BF1F0_1*)(&v) = tLocal10;
    }
    Object_1437BF1F0_4 tLocal11;
    *(Object_1437BF1F0_1*)(&tLocal11) = *(Object_1437BF1F0_1*)(&v);
    return to_chars((Object_1437C0500*)(&tLocal11), ieeeSign, (unsigned char*)result);
}
