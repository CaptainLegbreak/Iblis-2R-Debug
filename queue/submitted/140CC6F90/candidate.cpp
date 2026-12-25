// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC6F90;
struct Object_140CC6F90
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};

void sub_000000014037F4C0(void*, void*, unsigned char);   // 0x000000014037F4C0
void sub_0000000140396920(void*, void*);   // 0x0000000140396920

// 0x0000000140CC6F90
void sub_0000000140CC6F90(Object_140CC6F90* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F4C0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140396920(pLocal2, pArg1->p00);
}
