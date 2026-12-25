// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AE5010;
struct Object_140AE5010
{
    unsigned char n00;                  // 0x00
};


// 0x0000000140AE5010
int sub_0000000140AE5010(unsigned long long nArg1, int nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    while ((nLocal1 = ((Object_140AE5010*)nArg1)->n00, ++nArg1, nLocal2 = nLocal1, (char)nLocal2))
    {
        nArg2 = (nArg2 ^ nLocal2) * 0x1000193;
    }
    return nArg2;
}
