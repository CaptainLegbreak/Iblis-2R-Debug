// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FFBF30;
struct Object_140FFBF30_1;
struct Object_140FFBF30_2;
struct Object_140FFBF30_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_140FFBF30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140FFBF30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140FFBF30_2
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_140FFBF30_3
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_000000014037F480(void*, void*, unsigned char);   // 0x000000014037F480
void* sub_000000014037FBD0(unsigned char*, unsigned char*, unsigned char*, unsigned char);   // 0x000000014037FBD0
void sub_0000000140392B20(void*);   // 0x0000000140392B20
void sub_0000000140395260(void*, void*);   // 0x0000000140395260
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void sub_0000000140FE52E0(void*, void*);   // 0x0000000140FE52E0
void sub_0000000140FE5350(void*, void*);   // 0x0000000140FE5350
void* sub_0000000140FE5640(void*, void*, void*);   // 0x0000000140FE5640

// 0x0000000140FFBF30
void sub_0000000140FFBF30(Object_140FFBF30* pArg1, Object_140FFBF30_1* pArg2)
{
    sub_0000000140FE5350(pArg1, pArg2);
    if (!(pArg1->n10 >> 63 & 1) && !(pArg2->n10 >> 63 & 1))
    {
        sub_0000000140FE52E0(&pArg1->n00, &pArg2->n00);
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        void* pLocal1 = (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL);
        ((Bits64_0_63*)&pArg1->n10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
        ((Bits64_0_63*)&pArg2->n10)->b = (long long)pLocal1;
        return;
    }
    void* pLocal2 = pArg2->n08 > pArg1->n08 ? (void*)pArg2 : (void*)pArg1;
    Object_140FFBF30_3* pLocal3 = (Object_140FFBF30_3*)pLocal2;
    void* pLocal4 = pArg2->n08 > pArg1->n08 ? (void*)pArg1 : (void*)pArg2;
    Object_140FFBF30_2* pLocal5 = (Object_140FFBF30_2*)pLocal4;
    if (pArg1->n08 <= (pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL) && pArg2->n08 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        void* pLocal6 = sub_0000000140FE5640(pLocal5->p00, (char*)pLocal5->p00 + pLocal5->n08, pLocal3->p00);
        unsigned char nLocal7;
        sub_000000014037FBD0((unsigned char*)pLocal6, (unsigned char*)((char*)pLocal3->p00 + pLocal3->n08), (unsigned char*)((char*)pLocal5->p00 + pLocal5->n08), nLocal7);
        unsigned char nLocal8;
        sub_000000014037F480(pLocal6, (char*)pLocal3->p00 + pLocal3->n08, nLocal8);
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        return;
    }
    if (pLocal3->n10 >> 63 & 1)
    {
        void* pLocal9 = sub_0000000140395C30(pLocal5, (void*)pLocal3->n08);
        unsigned char nLocal10;
        sub_000000014037FBD0((unsigned char*)pLocal3->p00, (unsigned char*)((char*)pLocal3->p00 + pLocal3->n08), (unsigned char*)pLocal9, nLocal10);
        unsigned char nLocal11;
        sub_000000014037FBD0((unsigned char*)pLocal5->p00, (unsigned char*)((char*)pLocal5->p00 + pLocal5->n08), (unsigned char*)pLocal3->p00, nLocal11);
        sub_0000000140392B20(pLocal5);
        sub_0000000140395260(pLocal5, pLocal9);
        ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n08;
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        return;
    }
    void* pLocal12 = sub_0000000140395C30(pLocal5, (void*)pLocal5->n08);
    unsigned char nLocal13;
    sub_000000014037FBD0((unsigned char*)pLocal5->p00, (unsigned char*)((char*)pLocal5->p00 + pLocal5->n08), (unsigned char*)pLocal12, nLocal13);
    sub_0000000140395260(pLocal5, pLocal3->p00);
    ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n10 & 0x7FFFFFFFFFFFFFFFLL;
    sub_0000000140395260(pLocal3, pLocal12);
    ((Bits64_0_63*)&pLocal3->n10)->b = pLocal5->n08;
    sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
}
