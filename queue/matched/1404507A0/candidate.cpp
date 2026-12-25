// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404507A0;
struct Object_1404507A0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_000000014043FAB0(void*, void*, unsigned char);   // 0x000000014043FAB0
void sub_000000014043FC00(void*, void*, void*, unsigned char);   // 0x000000014043FC00
void sub_0000000140450200(void*);   // 0x0000000140450200

// 0x00000001404507A0
void sub_00000001404507A0(Object_1404507A0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014043FC00(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014043FAB0(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140450200(pArg1);
}
