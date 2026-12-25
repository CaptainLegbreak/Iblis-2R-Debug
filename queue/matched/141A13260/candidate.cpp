// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A13260;
struct Object_141A13260
{
    char n00;                           // 0x00
};

int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000141A13260
unsigned char sub_0000000141A13260(Object_141A13260* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1 && pArg1->n00 <= 127 && pArg1->n00 >= 0)
    {
        nLocal1 = sub_0000000143AB13A0(pArg1->n00) ? true : false;
    }
    return (unsigned char)nLocal1;
}
