// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0500;
struct Object_1437C0AD0;
struct Object_1437BF1F0;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_2;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_4;
struct Object_1437BF1F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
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

int sub_00000001437BF5B0(unsigned char*, unsigned char, unsigned char, unsigned char);   // 0x00000001437BF5B0
void* sub_00000001437BF690(double);   // 0x00000001437BF690
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
void* sub_00000001437BFC40(void*, void*, int);   // 0x00000001437BFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437C0500(Object_1437C0500*, unsigned char, unsigned char*);   // 0x00000001437C0500
bool sub_00000001437C0AD0(void*, int, Object_1437C0AD0*);   // 0x00000001437C0AD0

// 0x00000001437BF1F0
int sub_00000001437BF1F0(double f, void* result)
{
    void* bits = sub_00000001437BF690(f);
    unsigned char ieeeSign = (unsigned long long)bits >> 63 & 1 ? true : false;
    void* ieeeMantissa = (void*)((long long)bits & 0xFFFFFFFFFFFFFLL);
    int ieeeExponent = (int)((unsigned long long)bits >> 52 & 0x7FF);
    if (ieeeExponent == 0x7FF || (!ieeeExponent && !ieeeMantissa))
    {
        return sub_00000001437BF5B0((unsigned char*)result, ieeeSign, ieeeExponent ? true : false, ieeeMantissa ? true : false);
    }
    Object_1437BF1F0 v;
    unsigned char isSmallInt = (unsigned char)sub_00000001437C0AD0(ieeeMantissa, ieeeExponent, (Object_1437C0AD0*)(&v));
    if (isSmallInt)
    {
        for (;;)
        {
            void* q = sub_00000001437BF790((unsigned long long)v.p00);
            int r = *(int*)((char*)&v + 0) - *(int*)((char*)&q + 0) * 10;
            if (r)
            {
                break;
            }
            v.p00 = q;
            ++v.n08;
        }
    }
    else
    {
        Object_1437BF1F0_2 tLocal9;
        Object_1437BF1F0_1 tLocal10;
        tLocal10 = *(Object_1437BF1F0_1*)sub_00000001437BFC40(&tLocal9, ieeeMantissa, ieeeExponent);
        *(Object_1437BF1F0_1*)(&v) = tLocal10;
    }
    Object_1437BF1F0_4 tLocal11;
    *(Object_1437BF1F0_1*)(&tLocal11) = *(Object_1437BF1F0_1*)(&v);
    return sub_00000001437C0500((Object_1437C0500*)(&tLocal11), ieeeSign, (unsigned char*)result);
}
