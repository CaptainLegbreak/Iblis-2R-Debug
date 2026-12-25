// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417ACBB0;
struct Object_1417ACBB0_1;
struct Object_1417ACBB0_2;
struct Object_1417ACBB0_3;
struct Object_1417ACBB0_4;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1417ACBB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1417ACBB0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1417ACBB0_2
{
    void* p00;                          // 0x00
};
struct Object_1417ACBB0_3
{
    void* _unk0x00[2];
};
struct Object_1417ACBB0_4
{
    long long _unk0x00[4];
};

void sub_00000001417A5050(void*, void*, void*, unsigned char);   // 0x00000001417A5050
void* sub_00000001417A9AC0(void*, void*);   // 0x00000001417A9AC0
bool sub_00000001417AAFB0(unsigned char, unsigned char);   // 0x00000001417AAFB0
void sub_00000001417AD840(void*, void*);   // 0x00000001417AD840

// 0x00000001417ACBB0
void sub_00000001417ACBB0(Object_1417ACBB0* pArg1, Object_1417ACBB0_1* pArg2)
{
    if (sub_00000001417AAFB0(pArg1->n00, *(unsigned char*)((char*)pArg2 + 0)) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_1417ACBB0_2*)sub_00000001417A9AC0(&pLocal5, (Object_1417ACBB0_4*)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_1417ACBB0_3 tLocal8;
        void* pLocal7 = ((Object_1417ACBB0_2*)sub_00000001417A9AC0(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_00000001417A5050(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_00000001417AD840(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}
