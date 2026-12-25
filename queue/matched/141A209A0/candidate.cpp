// The code of 0x0000000141A216A0 with other addresses and constants; the names are placeholders.
struct Object_141A209A0;
struct Object_141A209A0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000141A20210(void*);   // 0x0000000141A20210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141A34FC0(void*, int);   // 0x0000000141A34FC0

// 0x0000000141A209A0
void sub_0000000141A209A0(Object_141A209A0* pArg1)
{
    while (pArg1->n0C > 0)
    {
        long long nLocal1 = pArg1->n00;
        int nLocal2 = pArg1->n0C - 1;
        pArg1->n0C = nLocal2;
        long long nLocal3 = (long long)nLocal2 * 48;
        long long nLocal4 = nLocal1 + nLocal3;
        sub_0000000141A20210((void*)nLocal4);
    }
    long long nLocal5 = pArg1->n00;
    void* pLocal6;
    if (nLocal5 != 0)
        pLocal6 = sub_0000000141A34FC0((void*)nLocal5, 3);
    else
        pLocal6 = nullptr;
    pArg1->n00 = 0;
    pArg1->n08 = 0;
}
