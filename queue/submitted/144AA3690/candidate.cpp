// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA3690;
struct Object_144AA3690
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x0000000144AA3690
void sub_0000000144AA3690(Object_144AA3690* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 + nArg3;
    for (; nLocal1 < pArg1->n0C; ++nLocal1)
    {
        ((long long*)pArg1->p00)[nLocal1 - nArg3] = ((long long*)pArg1->p00)[nLocal1];
    }
    pArg1->n08 -= nArg3;
    pArg1->n0C -= nArg3;
}
