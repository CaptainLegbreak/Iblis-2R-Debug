// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403359D0;
struct Object_1403B8020;
struct Object_1403B8020_1;
struct Object_1403B8020_2;
struct Object_1403B8020_3;
struct Object_1403B8020_4;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1403B8020
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1403B8020_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1403B8020_2
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1403B8020_3
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1403B8020_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001403359D0(Object_1403359D0*);   // 0x00000001403359D0
void sub_0000000140335FB0(void*, void*);   // 0x0000000140335FB0
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120
// iblis: differs the result is used here
void* sub_0000000140336210(void*, void*, unsigned long long);   // 0x0000000140336210
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B56E0(void*, void*);   // 0x00000001403B56E0
void sub_00000001403B5750(void*, void*);   // 0x00000001403B5750
unsigned long long sub_00000001403B57C0(unsigned long long, void*, unsigned long long);   // 0x00000001403B57C0

// 0x00000001403B8020
void sub_00000001403B8020(Object_1403B8020* pArg1, Object_1403B8020_1* pArg2)
{
    if (!(pArg1->n10 >> 63 & 1) && !(pArg2->n10 >> 63 & 1))
    {
        sub_00000001403B56E0(&pArg1->p00, &pArg2->p00);
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        void* pLocal1 = (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL);
        ((Bits64_0_63*)&pArg1->n10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
        ((Bits64_0_63*)&pArg2->n10)->b = (long long)pLocal1;
        sub_00000001403B5750(pArg1, pArg2);
        return;
    }
    void* pLocal2 = pArg2->n08 > pArg1->n08 ? (void*)pArg2 : (void*)pArg1;
    Object_1403B8020_3* pLocal3 = (Object_1403B8020_3*)pLocal2;
    void* pLocal4 = pArg2->n08 > pArg1->n08 ? (void*)pArg1 : (void*)pArg2;
    Object_1403B8020_2* pLocal5 = (Object_1403B8020_2*)pLocal4;
    if (pArg1->n08 <= (pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL) && pArg2->n08 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        void* pLocal6 = (void*)sub_00000001403B57C0((unsigned long long)pLocal5->p00, (char*)pLocal5->p00 + pLocal5->n08, (unsigned long long)pLocal3->p00);
        sub_0000000140336210((char*)pLocal5->p00 + pLocal5->n08, pLocal6, (unsigned long long)((char*)((char*)pLocal3->p00 + pLocal3->n08) - (char*)pLocal6));
        sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
    }
    else
    {
        if (pLocal3->n10 >> 63 & 1)
        {
            void* pLocal7 = sub_0000000140336120(pLocal5, (void*)(pLocal3->n08 + 1));
            sub_0000000140336210(pLocal7, pLocal3->p00, pLocal3->n08);
            sub_0000000140336210(pLocal3->p00, pLocal5->p00, pLocal5->n08);
            sub_00000001403359D0((Object_1403359D0*)pLocal5);
            sub_0000000140335FB0(pLocal5, pLocal7);
            ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n08;
            sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        }
        else
        {
            void* pLocal8 = sub_0000000140336120(pLocal5, (void*)(pLocal5->n08 + 1));
            sub_0000000140336210(pLocal8, pLocal5->p00, pLocal5->n08);
            sub_0000000140335FB0(pLocal5, pLocal3->p00);
            ((Bits64_0_63*)&pLocal5->p10)->b = pLocal3->n10 & 0x7FFFFFFFFFFFFFFFLL;
            sub_0000000140335FB0(pLocal3, pLocal8);
            ((Bits64_0_63*)&pLocal3->n10)->b = pLocal5->n08;
            sub_00000001403B5750(pArg1, pArg2);
            sub_00000001403390D0(&pArg1->n08, &pArg2->n08);
        }
    }
    ((unsigned char*)pArg1->p00)[pArg1->n08] = 0;
    ((unsigned char*)pArg2->p00)[pArg2->n08] = 0;
}
