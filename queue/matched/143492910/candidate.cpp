// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143492910;
struct Object_143492910
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143492910
int sub_0000000143492910(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = 0;
    unsigned char nLocal3;
    unsigned char nLocal2;
    while ((nLocal2 = ((Object_143492910*)nArg2)->n00, ++nArg2, nLocal3 = nLocal2, (char)nLocal3))
    {
        ((int*)pArg1)[nLocal3 >> 5] |= 1 << (nLocal3 & 31);
        ++nLocal1;
    }
    return nLocal1;
}
