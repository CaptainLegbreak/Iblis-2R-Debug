// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14334D7C0;
struct Object_14334D7C0_1;
struct Object_14334D7C0_2;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14334D7C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14334D7C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14334D7C0_2
{
    void* p00;                          // 0x00
};

bool sub_00000001432FFD20(void*, void*);   // 0x00000001432FFD20
void sub_000000014331A1B0(void*, void*, void*, unsigned char);   // 0x000000014331A1B0
void* sub_0000000143320240(void*, void*);   // 0x0000000143320240
void sub_000000014334F4D0(void*, void*);   // 0x000000014334F4D0

// 0x000000014334D7C0
void sub_000000014334D7C0(Object_14334D7C0_1* pArg1, Object_14334D7C0* pArg2)
{
    if (sub_00000001432FFD20(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        sub_000000014331A1B0(pArg1, ((Object_14334D7C0_2*)sub_0000000143320240(&pLocal1, pArg2->p00))->p00, ((Object_14334D7C0_2*)sub_0000000143320240(&pLocal2, (void**)pArg2->p00 + (pArg2->n08)))->p00, nLocal3);
        return;
    }
    sub_000000014334F4D0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
