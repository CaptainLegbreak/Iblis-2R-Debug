// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143058110;
struct Object_143058110
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000143051800(void*, void*, void*, unsigned char);   // 0x0000000143051800
void sub_0000000143064510(void*);   // 0x0000000143064510

// 0x0000000143058110
void* sub_0000000143058110(void* pArg1, Object_143058110* pArg2)
{
    sub_0000000143064510(pArg1);
    unsigned char nLocal1;
    sub_0000000143051800(pArg1, pArg2->p00, (void**)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
