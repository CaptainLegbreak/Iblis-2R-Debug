// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DDE90;
struct Object_1437DDE90_1;
struct Object_1437DDE90_2;
struct Object_1437DDE90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1437DDE90_1
{
    char n00;                           // 0x00
};
struct Object_1437DDE90_2
{
    char n00;                           // 0x00
};

bool sub_00000001437DF920(char);   // 0x00000001437DF920
unsigned char sub_00000001437DF990(char);   // 0x00000001437DF990

// 0x00000001437DDE90
void sub_00000001437DDE90(void* string, Object_1437DDE90* val)
{
    val->p00 = 0;
    val->p08 = 0;
    unsigned long long s = (unsigned long long)string;
    for (; ((Object_1437DDE90_1*)s)->n00; ++s)
    {
        if (sub_00000001437DF920(((Object_1437DDE90_1*)s)->n00))
        {
            break;
        }
    }
    unsigned long long e = s;
    for (; ((Object_1437DDE90_2*)e)->n00; ++e)
    {
        if (!sub_00000001437DF920(((Object_1437DDE90_2*)e)->n00))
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
            val->p00 = (void*)((long long)val->p00 | (long long)v << (i << 2));
        }
        else
        {
            val->p08 = (void*)((long long)val->p08 | (long long)v << i * 4 - 64);
        }
    }
}
