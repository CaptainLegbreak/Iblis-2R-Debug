// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B0B00;
struct Object_1441B0B00
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B0B00
void sub_00000001441B0B00(Object_1441B0B00* pArg1, unsigned short nArg2)
{
    if (((unsigned short*)pArg1->p00)[0] >= nArg2)
    {
        ((unsigned short*)pArg1->p00)[0] -= nArg2;
        return;
    }
    ((unsigned short*)pArg1->p00)[0] -= nArg2;
    unsigned int nLocal1 = 1;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (--((unsigned short*)pArg1->p00)[nLocal1] != 0xFFFF)
        {
            return;
        }
    }
    g_000000014B88EA74 = 33;
}
