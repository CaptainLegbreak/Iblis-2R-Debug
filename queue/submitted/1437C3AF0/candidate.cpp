// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3AF0;
struct Object_1437C3AF0_1;
struct Object_1437C3AF0_2;
struct Object_1437C3AF0
{
    unsigned short n00;                 // 0x00
};
struct Object_1437C3AF0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3AF0_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C51A0(unsigned char*, long long, unsigned short*, unsigned char*);   // 0x00000001437C51A0

// 0x00000001437C3AF0
void* sub_00000001437C3AF0(void* src, void* len, Object_1437C3AF0* n, Object_1437C3AF0_1* clamped)
{
    unsigned short ulo = 0;
    unsigned short uhi = 0xFFFF;
    unsigned short shi = 0x7FFF;
    unsigned short slo = 0x8000;
    unsigned short lo = 0;
    unsigned short hi = 0xFFFF;
    n->n00 = 0;
    clamped->n00 = 0;
    unsigned long long i = 0;
    while ((void*)i < len && ((Object_1437C3AF0_2*)((char*)src + i))->n00 <= 32)
    {
        ++i;
    }
    if ((void*)i >= len)
    {
        return 0;
    }
    bool negative = ((Object_1437C3AF0_2*)((char*)src + i))->n00 == 45;
    i += (long long)(int)(negative || ((Object_1437C3AF0_2*)((char*)src + i))->n00 == 43);
    unsigned char overflow;
    unsigned short u;
    len = sub_00000001437C51A0((unsigned char*)((char*)src + i), (long long)((char*)len - i), &u, &overflow);
    if (!len)
    {
        return 0;
    }
    if (negative)
    {
        int nLocal11;
        if (!overflow && u <= 0)
        {
            nLocal11 = 0 - u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal11 = 0;
        }
        n->n00 = *(unsigned short*)((char*)&nLocal11 + 0);
    }
    else
    {
        unsigned short nLocal12;
        if (!overflow && u <= 0xFFFF)
        {
            nLocal12 = u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal12 = 0xFFFF;
        }
        n->n00 = nLocal12;
    }
    return (char*)len + i;
}
