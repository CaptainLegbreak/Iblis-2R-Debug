// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A05840;
struct Object_141A05840
{
    unsigned char n00;                  // 0x00
};


// 0x0000000141A05840
int sub_0000000141A05840(unsigned long long nArg1)
{
    unsigned char nLocal3 = ((Object_141A05840*)nArg1)->n00;
    ++nArg1;
    unsigned char nLocal1 = nLocal3;
    unsigned char nLocal2 = ((Object_141A05840*)nArg1)->n00;
    return (nLocal1 & 127) + ((nLocal2 & 127) << 7);
}
