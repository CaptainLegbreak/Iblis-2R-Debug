// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UINT128;
struct Object_1437DDE90_1;
struct Object_1437DDE90_2;
struct UINT128
{
    void* low;                              // 0x00
    void* high;                             // 0x08
};
struct Object_1437DDE90_1
{
    char n00;                               // 0x00
};
struct Object_1437DDE90_2
{
    char n00;                               // 0x00
};

bool IsHexDigit(char);   // 0x00000001437DF920
unsigned char sub_00000001437DF990(char);   // 0x00000001437DF990

// 0x00000001437DDE90
void SStrHexToUint128(void* string, UINT128* val)
{
    val->low = 0;
    val->high = 0;
    unsigned long long s = (unsigned long long)string;
    for (; ((Object_1437DDE90_1*)s)->n00; ++s)
    {
        if (IsHexDigit(((Object_1437DDE90_1*)s)->n00))
        {
            break;
        }
    }
    unsigned long long e = s;
    for (; ((Object_1437DDE90_2*)e)->n00; ++e)
    {
        if (!IsHexDigit(((Object_1437DDE90_2*)e)->n00))
        {
            break;
        }
    }
    long long c = e - s;
    if (c > 32)
    {
        c = 32;
    }
    int i = 0;
    --e;
    for (; (long long)i < c; ++i, --e)
    {
        void* v = (void*)(unsigned long long)(unsigned int)sub_00000001437DF990(((Object_1437DDE90_2*)e)->n00);
        if (i < 16)
        {
            val->low = (void*)((long long)val->low | (long long)v << (i << 2));
        }
        else
        {
            val->high = (void*)((long long)val->high | (long long)v << i * 4 - 64);
        }
    }
}
