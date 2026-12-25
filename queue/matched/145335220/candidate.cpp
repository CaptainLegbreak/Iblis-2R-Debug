// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145335220;
struct Object_145335220
{
    unsigned char n00;                  // 0x00
};


// 0x0000000145335220
int sub_0000000145335220(void* pArg1, unsigned long long nArg2, int nArg3)
{
    int nLocal1 = nArg3;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (true)
        {
            nLocal1 ^= ((Object_145335220*)((char*)pArg1 + nLocal2))->n00;
        }
        else
        {
            nLocal1 ^= ((Object_145335220*)((char*)pArg1 + nLocal2))->n00 | 32;
        }
        nLocal1 *= 0x1000193;
    }
    return nLocal1;
}
