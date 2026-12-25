// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D94F80;
struct Object_142D94F80_1;
struct Object_142D94F80_2;
struct Object_142D94F80_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142D94F80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_142D94F80_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_142D94F80_2
{
    void* p00;                          // 0x00
};
struct Object_142D94F80_3
{
    void* _unk0x00[2];
};

void* sub_0000000140504A90(void*, void*);   // 0x0000000140504A90
void sub_0000000142D873D0(void*, void*, void*, unsigned char);   // 0x0000000142D873D0
bool sub_0000000142D8F660(unsigned char, unsigned char);   // 0x0000000142D8F660
void sub_0000000142D98BE0(void*, void*);   // 0x0000000142D98BE0

// 0x0000000142D94F80
void sub_0000000142D94F80(Object_142D94F80* pArg1, Object_142D94F80_1* pArg2)
{
    if (sub_0000000142D8F660(pArg1->n00, *(unsigned char*)((char*)pArg2 + 0)) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_142D94F80_2*)sub_0000000140504A90(&pLocal5, (char*)pArg2->p00 + pArg2->n08))->p00;
        void* pLocal6 = pLocal4;
        Object_142D94F80_3 tLocal8;
        void* pLocal7 = ((Object_142D94F80_2*)sub_0000000140504A90(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_0000000142D873D0(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_0000000142D98BE0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
