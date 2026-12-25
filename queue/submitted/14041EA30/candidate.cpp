// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041EA30;
struct Object_14041EA30_1;
struct Object_14041EA30_2;
struct Object_14041EA30_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14041EA30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14041EA30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14041EA30_2
{
    void* p00;                          // 0x00
};
struct Object_14041EA30_3
{
    void* _unk0x00[2];
};

bool sub_0000000140419090(void*, void*);   // 0x0000000140419090
void sub_000000014041A890(void*, void*, void*, unsigned char);   // 0x000000014041A890
void* sub_000000014041C1A0(void*, void*);   // 0x000000014041C1A0
void sub_000000014041FBE0(void*, void*);   // 0x000000014041FBE0

// 0x000000014041EA30
void sub_000000014041EA30(Object_14041EA30_1* pArg1, Object_14041EA30* pArg2)
{
    if (sub_0000000140419090(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_14041EA30_2*)sub_000000014041C1A0(&pLocal5, (short*)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_14041EA30_3 tLocal8;
        void* pLocal7 = ((Object_14041EA30_2*)sub_000000014041C1A0(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014041A890(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_000000014041FBE0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
