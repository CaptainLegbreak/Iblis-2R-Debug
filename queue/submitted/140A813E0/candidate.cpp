// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A813E0;
struct Object_140A813E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};

void sub_000000014037F480(void*, void*, unsigned char);   // 0x000000014037F480
void sub_0000000140396880(void*, void*);   // 0x0000000140396880

// 0x0000000140A813E0
void sub_0000000140A813E0(Object_140A813E0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F480(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140396880(pLocal2, pArg1->p00);
}
