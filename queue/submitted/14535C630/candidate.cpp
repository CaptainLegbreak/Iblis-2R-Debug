// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535C630;
struct Object_14535C630_1;
struct Object_14535C630_2;
struct Object_14535C630_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14535C630
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14535C630_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14535C630_2
{
    void* p00;                          // 0x00
};
struct Object_14535C630_3
{
    long long _unk0x00[25];
};

bool sub_0000000145359A70(void*, void*);   // 0x0000000145359A70
void sub_0000000145359E10(void*, void*, void*, unsigned char);   // 0x0000000145359E10
void* sub_000000014535AD80(void*, void*);   // 0x000000014535AD80
void sub_000000014535CE00(void*, void*);   // 0x000000014535CE00

// 0x000000014535C630
void sub_000000014535C630(Object_14535C630_1* pArg1, Object_14535C630* pArg2)
{
    if (sub_0000000145359A70(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        void* pLocal2;
        void* pLocal1;
        unsigned char nLocal3;
        sub_0000000145359E10(pArg1, ((Object_14535C630_2*)sub_000000014535AD80(&pLocal1, pArg2->p00))->p00, ((Object_14535C630_2*)sub_000000014535AD80(&pLocal2, (Object_14535C630_3*)pArg2->p00 + (pArg2->n08)))->p00, nLocal3);
        return;
    }
    sub_000000014535CE00(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
