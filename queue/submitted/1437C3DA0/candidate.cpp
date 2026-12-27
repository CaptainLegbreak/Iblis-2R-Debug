// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3DA0;
struct Object_1437C3DA0_1;
struct Object_1437C3DA0_2;
struct Object_1437C3DA0
{
    unsigned int n00;                   // 0x00
};
struct Object_1437C3DA0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3DA0_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C52B0(unsigned char*, long long, unsigned int*, unsigned char*);   // 0x00000001437C52B0

// 0x00000001437C3DA0
void* sub_00000001437C3DA0(void* src, void* len, Object_1437C3DA0* n, Object_1437C3DA0_1* clamped)
{
    int ulo = 0;
    int uhi = -1;
    int shi = 0x7FFFFFFF;
    int slo = (int)0x80000000;
    int lo = (int)0x80000000;
    int hi = 0x7FFFFFFF;
    n->n00 = 0;
    clamped->n00 = 0;
    unsigned long long i = 0;
    while ((void*)i < len && ((Object_1437C3DA0_2*)((char*)src + i))->n00 <= 32)
    {
        ++i;
    }
    if ((void*)i >= len)
    {
        return 0;
    }
    bool negative = ((Object_1437C3DA0_2*)((char*)src + i))->n00 == 45;
    i += (long long)(int)(negative || ((Object_1437C3DA0_2*)((char*)src + i))->n00 == 43);
    unsigned char overflow;
    unsigned int u;
    len = sub_00000001437C52B0((unsigned char*)((char*)src + i), (long long)((char*)len - i), &u, &overflow);
    if (!len)
    {
        return 0;
    }
    if (negative)
    {
        unsigned int nLocal11;
        if (!overflow && u <= 0x80000000)
        {
            nLocal11 = 0 - u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal11 = 0x80000000;
        }
        n->n00 = nLocal11;
    }
    else
    {
        unsigned int nLocal12;
        if (!overflow && u <= 0x7FFFFFFF)
        {
            nLocal12 = u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal12 = 0x7FFFFFFF;
        }
        n->n00 = nLocal12;
    }
    return (char*)len + i;
}
