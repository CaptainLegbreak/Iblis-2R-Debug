// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140507600;
struct Object_140507600_1;
struct Object_140507600_2;
struct Object_140507600_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_140507600
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140507600_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140507600_2
{
    void* p00;                          // 0x00
};
struct Object_140507600_3
{
    void* _unk0x00[2];
};

void sub_0000000140395260(void*, void*);   // 0x0000000140395260
bool sub_0000000140500A30(void*, void*);   // 0x0000000140500A30
void sub_00000001405021E0(void*, void*, void*, unsigned char);   // 0x00000001405021E0
void* sub_0000000140504A90(void*, void*);   // 0x0000000140504A90

// 0x0000000140507600
void sub_0000000140507600(Object_140507600_1* pArg1, Object_140507600* pArg2)
{
    if (sub_0000000140500A30(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_140507600_2*)sub_0000000140504A90(&pLocal5, (char*)pArg2->p00 + pArg2->n08))->p00;
        void* pLocal6 = pLocal4;
        Object_140507600_3 tLocal8;
        void* pLocal7 = ((Object_140507600_2*)sub_0000000140504A90(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_00000001405021E0(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_0000000140395260(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
