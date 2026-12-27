// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437B0D50;
struct Object_1437B0D50_1;
struct Object_1437B0D50_2;
struct Object_1437B0D50
{
    unsigned char n00;                  // 0x00
};
struct Object_1437B0D50_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437B0D50_2
{
    void* p00;                          // 0x00
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E90(unsigned short);   // 0x00000001437B1E90

// 0x00000001437B0D50
unsigned char sub_00000001437B0D50(unsigned short c, Object_1437B0D50_1* s, Object_1437B0D50_2* end, unsigned int base, void* negate, Object_1437B0D50* rangeError)
{
    if (false)
    {
        sub_0000000140BBFFF0(&negate);
    }
    unsigned char result = 0;
    unsigned char accLimit = (unsigned char)(255 / *(unsigned char*)&base);
    unsigned int digitLimit = 255 % base;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1E90(c);
        if (digit >= base)
        {
            break;
        }
        if (result < accLimit || (result == accLimit && digit <= digitLimit))
        {
            result = (unsigned char)(result * base + digit);
        }
        else
        {
            rangeError->n00 = 1;
        }
        alignas(2) unsigned short nLocal5 = s->n00;
        s = (Object_1437B0D50_1*)(&s->n02);
        c = nLocal5;
    }
    if (end)
    {
        end->p00 = (char*)s - 2;
    }
    if (rangeError->n00)
    {
        result = 255;
    }
    return (unsigned char)result;
}
