// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA54F0;
struct Object_140BA54F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};


// 0x0000000140BA54F0
int sub_0000000140BA54F0(Object_140BA54F0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n01)
    {
        nLocal1 |= 1;
    }
    if (pArg1->n02)
    {
        nLocal1 |= 2;
    }
    nLocal1 |= pArg1->n00 << 2 & 12;
    return nLocal1;
}
