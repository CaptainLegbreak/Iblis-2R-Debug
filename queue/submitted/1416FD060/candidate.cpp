// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F9320;
struct Object_1416F9320_1;
struct Object_1416FD060;
struct Object_1416FD060_1;
struct Object_1416FD060_2;
struct Object_1416FD060_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1416FD060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1416FD060_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1416FD060_2
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1416FD060_3
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000141051350(void*, void*, unsigned char);   // 0x0000000141051350
void sub_0000000141074F20(void*);   // 0x0000000141074F20
void sub_00000001413CDD60(void*, void*);   // 0x00000001413CDD60
void* sub_00000001413D1100(void*, void*);   // 0x00000001413D1100
void sub_00000001416F8BD0(void*, void*, void*, unsigned char);   // 0x00000001416F8BD0
void sub_00000001416F91E0(void*, void*);   // 0x00000001416F91E0
void sub_00000001416F9250(void*, void*);   // 0x00000001416F9250
void* sub_00000001416F9320(Object_1416F9320*, Object_1416F9320*, Object_1416F9320_1*);   // 0x00000001416F9320

// 0x00000001416FD060
void sub_00000001416FD060(Object_1416FD060* pArg1, Object_1416FD060_1* pArg2)
{
    sub_00000001416F9250(pArg1, pArg2);
    if (!(pArg1->n10 >> 63 & 1) && !(pArg2->n10 >> 63 & 1))
    {
        sub_00000001416F91E0(&pArg1->n00, &pArg2->n00);
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        void* pLocal1 = (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL);
        ((Bits64_0_63*)&pArg1->n10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
        ((Bits64_0_63*)&pArg2->n10)->b = (long long)pLocal1;
        return;
    }
    void* pLocal2 = pArg2->n08 > pArg1->n08 ? (void*)pArg2 : (void*)pArg1;
    Object_1416FD060_3* pLocal3 = (Object_1416FD060_3*)pLocal2;
    void* pLocal4 = pArg2->n08 > pArg1->n08 ? (void*)pArg1 : (void*)pArg2;
    Object_1416FD060_2* pLocal5 = (Object_1416FD060_2*)pLocal4;
    if (pArg1->n08 <= (pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL) && pArg2->n08 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        void* pLocal6 = sub_00000001416F9320((Object_1416F9320*)pLocal5->p00, (Object_1416F9320*)((int*)pLocal5->p00 + (pLocal5->n08)), (Object_1416F9320_1*)pLocal3->p00);
        unsigned char nLocal7;
        sub_00000001416F8BD0(pLocal6, (int*)pLocal3->p00 + (pLocal3->n08), (int*)pLocal5->p00 + (pLocal5->n08), nLocal7);
        unsigned char nLocal8;
        sub_0000000141051350(pLocal6, (int*)pLocal3->p00 + (pLocal3->n08), nLocal8);
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        return;
    }
    if (pLocal3->n10 >> 63 & 1)
    {
        void* pLocal9 = sub_00000001413D1100(pLocal5, (void*)pLocal3->n08);
        unsigned char nLocal10;
        sub_00000001416F8BD0(pLocal3->p00, (int*)pLocal3->p00 + (pLocal3->n08), pLocal9, nLocal10);
        unsigned char nLocal11;
        sub_00000001416F8BD0(pLocal5->p00, (int*)pLocal5->p00 + (pLocal5->n08), pLocal3->p00, nLocal11);
        sub_0000000141074F20(pLocal5);
        sub_00000001413CDD60(pLocal5, pLocal9);
        ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n08;
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        return;
    }
    void* pLocal12 = sub_00000001413D1100(pLocal5, (void*)pLocal5->n08);
    unsigned char nLocal13;
    sub_00000001416F8BD0(pLocal5->p00, (int*)pLocal5->p00 + (pLocal5->n08), pLocal12, nLocal13);
    sub_00000001413CDD60(pLocal5, pLocal3->p00);
    ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n10 & 0x7FFFFFFFFFFFFFFFLL;
    sub_00000001413CDD60(pLocal3, pLocal12);
    ((Bits64_0_63*)&pLocal3->n10)->b = pLocal5->n08;
    sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
}
