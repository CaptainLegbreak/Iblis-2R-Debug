// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432B4820;
struct Object_1432B4820_1;
struct Object_1432B4820_2;
struct Object_1432B4820_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1432B4820
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1432B4820_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1432B4820_2
{
    void* p00;                          // 0x00
};
struct Object_1432B4820_3
{
    long long _unk0x00[2];
};

bool sub_00000001432A9A10(void*, void*);   // 0x00000001432A9A10
void sub_00000001432AAAF0(void*, void*, void*, unsigned char);   // 0x00000001432AAAF0
void* sub_00000001432AE770(void*, void*);   // 0x00000001432AE770
void sub_00000001432B79B0(void*, void*);   // 0x00000001432B79B0

// 0x00000001432B4820
void sub_00000001432B4820(Object_1432B4820_1* pArg1, Object_1432B4820* pArg2)
{
    if (sub_00000001432A9A10(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        void* pLocal2;
        void* pLocal1;
        unsigned char nLocal3;
        sub_00000001432AAAF0(pArg1, ((Object_1432B4820_2*)sub_00000001432AE770(&pLocal1, pArg2->p00))->p00, ((Object_1432B4820_2*)sub_00000001432AE770(&pLocal2, (Object_1432B4820_3*)pArg2->p00 + (pArg2->n08)))->p00, nLocal3);
        return;
    }
    sub_00000001432B79B0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
