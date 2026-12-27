// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BCC80;
struct Object_1437BCC80_1;
struct Object_1437BCC80_2;
struct Object_1437BCC80
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCC80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BCC80_2
{
    void* p00;                          // 0x00
};

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BCC80
int sub_00000001437BCC80(unsigned short c, Object_1437BCC80_1* s, Object_1437BCC80_2* end, unsigned int base, unsigned char negate, Object_1437BCC80* rangeError)
{
    short result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F00(c);
        if (digit >= base)
        {
            break;
        }
        short nLocal3 = result;
        result = (short)((unsigned short)result * base + digit);
        if (result < nLocal3)
        {
            rangeError->n00 = 1;
        }
        unsigned short nLocal4 = s->n00;
        s = (Object_1437BCC80_1*)(&s->n02);
        c = nLocal4;
    }
    if (end)
    {
        end->p00 = (char*)s - 2;
    }
    if (rangeError->n00)
    {
        short nLocal5 = result;
        if (negate)
        {
            result = -0x8000;
        }
        else
        {
            result = 0x7FFF;
        }
        if (nLocal5 == result)
        {
            rangeError->n00 = 0;
        }
    }
    return (unsigned short)result;
}
