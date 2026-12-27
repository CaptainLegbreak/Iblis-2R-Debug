// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C55B0;
struct Object_1437C4A90;
struct Object_1437C4A90_1;
struct Object_1437C4A90_2;
struct Object_1437C4A90
{
    void* p00;                          // 0x00
};
struct Object_1437C4A90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C4A90_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C55B0(unsigned char*, long long, Object_1437C55B0**, unsigned char*);   // 0x00000001437C55B0

// 0x00000001437C4A90
void* sub_00000001437C4A90(void* src, void* len, Object_1437C4A90* n, Object_1437C4A90_1* clamped)
{
    void* ulo = 0;
    void* uhi = (void*)0xFFFFFFFFFFFFFFFFULL;
    void* shi = (void*)0x7FFFFFFFFFFFFFFFULL;
    void* slo = (void*)0x8000000000000000ULL;
    void* lo = (void*)0x8000000000000000ULL;
    void* hi = (void*)0x7FFFFFFFFFFFFFFFULL;
    n->p00 = 0;
    clamped->n00 = 0;
    unsigned long long i = 0;
    while ((void*)i < len && ((Object_1437C4A90_2*)((char*)src + i))->n00 <= 32)
    {
        ++i;
    }
    if ((void*)i >= len)
    {
        return 0;
    }
    bool negative = ((Object_1437C4A90_2*)((char*)src + i))->n00 == 45;
    i += (long long)(int)(negative || ((Object_1437C4A90_2*)((char*)src + i))->n00 == 43);
    unsigned char overflow;
    void* u;
    len = sub_00000001437C55B0((unsigned char*)((char*)src + i), (long long)((char*)len - i), (Object_1437C55B0**)(&u), &overflow);
    if (!len)
    {
        return 0;
    }
    if (negative)
    {
        void* pLocal11;
        if (!overflow && u <= (void*)-0x8000000000000000LL)
        {
            pLocal11 = (void*)(0 - (long long)u);
        }
        else
        {
            clamped->n00 = 1;
            pLocal11 = (void*)0x8000000000000000ULL;
        }
        n->p00 = pLocal11;
    }
    else
    {
        void* pLocal12;
        if (!overflow && u <= (void*)0x7FFFFFFFFFFFFFFFLL)
        {
            pLocal12 = u;
        }
        else
        {
            clamped->n00 = 1;
            pLocal12 = (void*)0x7FFFFFFFFFFFFFFFULL;
        }
        n->p00 = pLocal12;
    }
    return (char*)len + i;
}
