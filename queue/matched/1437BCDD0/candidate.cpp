// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BCDD0;
struct Object_1437BCDD0_1;
struct Object_1437BCDD0_2;
struct Object_1437BCDD0
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCDD0_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437BCDD0_2
{
    void* p00;                          // 0x00
};

int sub_00000001437B1F70(unsigned int);   // 0x00000001437B1F70

// 0x00000001437BCDD0
int sub_00000001437BCDD0(unsigned int c, Object_1437BCDD0_1* s, Object_1437BCDD0_2* end, unsigned int base, unsigned char negate, Object_1437BCDD0* rangeError)
{
    short result = 0;
    for (;;)
    {
        unsigned int digit = sub_00000001437B1F70(c);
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
        unsigned int nLocal4 = s->n00;
        s = (Object_1437BCDD0_1*)(&s->n04);
        c = nLocal4;
    }
    if (end)
    {
        end->p00 = (char*)s - 4;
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
