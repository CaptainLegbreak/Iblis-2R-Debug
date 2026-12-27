// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377FDA0;
struct Object_14377FDA0
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014377FDA0
void* sub_000000014377FDA0(void* dst, unsigned long long len, void* src, void* n)
{
    if (len > 0)
    {
        --len;
        if ((void*)len > n)
        {
            len = (unsigned long long)n;
        }
        memcpy(dst, src, len);
        ((Object_14377FDA0*)((char*)dst + len))->n00 = 0;
    }
    return n;
}
