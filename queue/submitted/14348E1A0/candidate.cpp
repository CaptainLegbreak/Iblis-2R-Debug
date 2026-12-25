// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14348E1A0;
struct Object_14348E1A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};


// 0x000000014348E1A0
void sub_000000014348E1A0(Object_14348E1A0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n10 + nArg2;
    if (nLocal1 >= pArg1->n08)
    {
        nLocal1 -= pArg1->n08;
    }
    if ((char)((unsigned char*)pArg1->p00)[nLocal1])
    {
        ((unsigned char*)pArg1->p00)[nLocal1] = 0;
        --pArg1->n0C;
    }
    pArg1->n10 = nLocal1;
}
