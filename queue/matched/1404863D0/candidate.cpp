// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404863D0;
struct Object_1404863D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014037F480(void*, void*, unsigned char);   // 0x000000014037F480

// 0x00000001404863D0
void sub_00000001404863D0(Object_1404863D0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F480(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    pArg1->n08 = 0;
}
