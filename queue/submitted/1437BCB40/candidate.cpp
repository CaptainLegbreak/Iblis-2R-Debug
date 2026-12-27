// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BCB40;
struct Object_1437BCB40_1;
struct Object_1437BCB40_2;
struct Object_1437BCB40
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCB40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCB40_2
{
    unsigned long long n00;             // 0x00
};

int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437BCB40
int sub_00000001437BCB40(unsigned char c, unsigned long long s, Object_1437BCB40_2* end, unsigned int base, unsigned char negate, Object_1437BCB40* rangeError)
{
    short result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1E20((char)c);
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
        unsigned char nLocal4 = ((Object_1437BCB40_1*)s)->n00;
        ++s;
        c = nLocal4;
    }
    if (end)
    {
        end->n00 = s - 1;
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
