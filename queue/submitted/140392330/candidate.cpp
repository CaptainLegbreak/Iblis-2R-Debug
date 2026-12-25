// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140392330;
struct Object_140392330_1;
struct Object_140392330_2;
struct Object_140392330_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_140392330
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140392330_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140392330_2
{
    void* p00;                          // 0x00
};
struct Object_140392330_3
{
    void* _unk0x00[2];
};

bool sub_000000014037A4E0(void*, void*);   // 0x000000014037A4E0
void sub_000000014037F290(void*, void*, void*, unsigned char);   // 0x000000014037F290
void* sub_0000000140385180(void*, void*);   // 0x0000000140385180
void sub_00000001403952B0(void*, void*);   // 0x00000001403952B0

// 0x0000000140392330
void sub_0000000140392330(Object_140392330_1* pArg1, Object_140392330* pArg2)
{
    if (sub_000000014037A4E0(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_140392330_2*)sub_0000000140385180(&pLocal5, (int*)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_140392330_3 tLocal8;
        void* pLocal7 = ((Object_140392330_2*)sub_0000000140385180(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014037F290(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_00000001403952B0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
