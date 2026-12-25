// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140396740;
struct Object_140396740
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014037FA20(void*, void*, unsigned char);   // 0x000000014037FA20

// 0x0000000140396740
void sub_0000000140396740(Object_140396740* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037FA20(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
