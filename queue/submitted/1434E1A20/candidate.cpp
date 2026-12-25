// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E1A20;
struct Object_1434E1A20_1;
struct Object_1434E1A20_2;
struct Object_1434E1A20_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1434E1A20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1434E1A20_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1434E1A20_2
{
    void* p00;                          // 0x00
};
struct Object_1434E1A20_3
{
    long long _unk0x00[7];
};

bool sub_00000001434D5210(void*, void*);   // 0x00000001434D5210
void sub_00000001434D6770(void*, void*, void*, unsigned char);   // 0x00000001434D6770
void* sub_00000001434DA360(void*, void*);   // 0x00000001434DA360
void sub_00000001434E4400(void*, void*);   // 0x00000001434E4400

// 0x00000001434E1A20
void sub_00000001434E1A20(Object_1434E1A20_1* pArg1, Object_1434E1A20* pArg2)
{
    if (sub_00000001434D5210(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        sub_00000001434D6770(pArg1, ((Object_1434E1A20_2*)sub_00000001434DA360(&pLocal1, pArg2->p00))->p00, ((Object_1434E1A20_2*)sub_00000001434DA360(&pLocal2, (Object_1434E1A20_3*)pArg2->p00 + (pArg2->n08)))->p00, nLocal3);
        return;
    }
    sub_00000001434E4400(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
