// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C3350;
struct Object_1437C3350_1;
struct Object_1437C3350_2;
struct Object_1437C3350
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3350_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C3350_2
{
    char n00;                           // 0x00
};

void* sub_00000001437C5090(unsigned char*, long long, unsigned char*, unsigned char*);   // 0x00000001437C5090

// 0x00000001437C3350
void* sub_00000001437C3350(void* src, void* len, Object_1437C3350* n, Object_1437C3350_1* clamped)
{
    unsigned char ulo = 0;
    unsigned char uhi = 255;
    unsigned char shi = 127;
    unsigned char slo = 128;
    unsigned char lo = 128;
    unsigned char hi = 127;
    n->n00 = 0;
    clamped->n00 = 0;
    unsigned long long i = 0;
    while ((void*)i < len && ((Object_1437C3350_2*)((char*)src + i))->n00 <= 32)
    {
        ++i;
    }
    if ((void*)i >= len)
    {
        return 0;
    }
    bool negative = ((Object_1437C3350_2*)((char*)src + i))->n00 == 45;
    i += (long long)(int)(negative || ((Object_1437C3350_2*)((char*)src + i))->n00 == 43);
    unsigned char overflow;
    unsigned char u;
    len = sub_00000001437C5090((unsigned char*)((char*)src + i), (long long)((char*)len - i), &u, &overflow);
    if (!len)
    {
        return 0;
    }
    if (negative)
    {
        int nLocal11;
        if (!overflow && u <= 128)
        {
            nLocal11 = 0 - u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal11 = 128;
        }
        n->n00 = *(unsigned char*)((char*)&nLocal11 + 0);
    }
    else
    {
        unsigned char nLocal12;
        if (!overflow && u <= 127)
        {
            nLocal12 = u;
        }
        else
        {
            clamped->n00 = 1;
            nLocal12 = 127;
        }
        n->n00 = nLocal12;
    }
    return (char*)len + i;
}
