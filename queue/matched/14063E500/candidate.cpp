// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14063E500;
struct Object_14063E500_1;
struct Object_14063E500_2;
struct Object_14063E500_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14063E500
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14063E500_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14063E500_2
{
    void* p00;                          // 0x00
};
struct Object_14063E500_3
{
    void* _unk0x00[2];
};

bool sub_000000014063CCC0(void*, void*);   // 0x000000014063CCC0
void sub_000000014063CE40(void*, void*, void*, unsigned char);   // 0x000000014063CE40
void* sub_000000014063DA50(void*, void*);   // 0x000000014063DA50
void sub_000000014063EF40(void*, void*);   // 0x000000014063EF40

// 0x000000014063E500
void sub_000000014063E500(Object_14063E500_1* pArg1, Object_14063E500* pArg2)
{
    if (sub_000000014063CCC0(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_14063E500_2*)sub_000000014063DA50(&pLocal5, (void**)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_14063E500_3 tLocal8;
        void* pLocal7 = ((Object_14063E500_2*)sub_000000014063DA50(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014063CE40(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_000000014063EF40(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
