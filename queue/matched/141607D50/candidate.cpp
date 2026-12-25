// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1403C2E50;
struct Object_140600F40;
struct Object_1408F4630;
struct Object_14160E0C0;
struct Object_14160E700;
struct Object_14160E700_1;
struct Object_14160FCB0_1;
struct Object_141607D50;
struct Object_141607D50_1;
struct Object_141607D50_2;
struct Object_141607D50_3;
struct Object_141607D50_4;
struct Object_141607D50_5;
struct Object_141607D50_6;
struct Object_141607D50_7;
struct Object_141607D50_8;
struct Object_141607D50
{
    long long _unk0x00[1];
};
struct Object_141607D50_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    unsigned long long n580;            // 0x580
    char _unk0x588[0xEC0];
    int n1448;                          // 0x1448
    unsigned char n144C;                // 0x144C
};
struct Object_141607D50_2
{
    int n00;                            // 0x00
};
struct Object_141607D50_3
{
    int n00;                            // 0x00
};
struct Object_141607D50_4
{
    void* _unk0x00[2];
};
struct Object_141607D50_5
{
    unsigned char n00;                  // 0x00
};
struct Object_141607D50_6
{
    long long _unk0x00[7];
};
struct Object_141607D50_7
{
    void* _unk0x00[2];
};
struct Object_141607D50_8
{
    void* _unk0x00[2];
};
struct Interface_141607D50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403C2E50(Object_1403C2E50*, unsigned long long, void*);   // 0x00000001403C2E50
void* sub_0000000140444460(void*);   // 0x0000000140444460
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140600F40(Object_140600F40*, void*);   // 0x0000000140600F40
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140F4D910(void*, void*);   // 0x0000000140F4D910
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
void sub_000000014160C430(void*, void*);   // 0x000000014160C430
void* sub_000000014160E0C0(Object_14160E0C0*);   // 0x000000014160E0C0
void* sub_000000014160E700(Object_14160E700*, Object_14160E700_1*);   // 0x000000014160E700
int sub_000000014160FCB0(Object_14160FCB0_1*);   // 0x000000014160FCB0

// 0x0000000141607D50
void sub_0000000141607D50(Object_141607D50_1* pArg1, unsigned char nArg2)
{
    Object_141607D50 tLocal1;
    sub_0000000140444460(&tLocal1);
    if (sub_00000001408F4C40(&pArg1->n144C))
    {
        int nLocal2 = nArg2 ? pArg1->n1448 + ((Object_141607D50_2*)sub_00000001408F4C80(&pArg1->n144C))->n00 : pArg1->n1448;
        sub_000000014160C430(&tLocal1, &nLocal2);
    }
    Object_141607D50_3* pLocal3;
    if (sub_0000000140561820(&tLocal1) && (pLocal3 = (Object_141607D50_3*)sub_00000001405628F0(&tLocal1), pLocal3->n00 == sub_000000014160FCB0((Object_14160FCB0_1*)pArg1)))
    {
        int nLocal4 = pArg1->n1448;
        int nLocal5 = ((Object_141607D50_2*)sub_00000001408F4C80(&pArg1->n144C))->n00;
        Object_141607D50_4 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = &pArg1->n558;
        pArg1->n580 = (unsigned long long)sub_0000000140F4DA90(((sub_00000001403C03E0_Pair*)pLocal8)->Make(pLocal6), (unsigned long long)(&((Object_141607D50_5*)((long long)nLocal4))->n00));
        void* pLocal9 = &pArg1->n558;
        sub_00000001403C2E50((Object_1403C2E50*)pLocal9, (long long)nLocal4, (void*)(long long)nLocal5);
        Object_141607D50_6 tLocal10 = {};
        sub_000000014160E700((Object_14160E700*)(&pArg1->n1448), (Object_14160E700_1*)sub_000000014160E0C0((Object_14160E0C0*)(&tLocal10)));
        sub_00000001408F4630((Object_1408F4630*)(&tLocal10));
    }
    else
    {
        if (nArg2)
        {
            --pArg1->n580;
        }
        unsigned long long nLocal11 = (unsigned long long)(unsigned int)sub_000000014160FCB0((Object_14160FCB0_1*)pArg1);
        void* pLocal12 = &pArg1->n558;
        Object_141607D50_7 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = (void*)1;
        void* pLocal16 = sub_0000000140600F40((Object_140600F40*)pLocal13, &pLocal15);
        Object_141607D50_8 tLocal18;
        void* pLocal17 = &tLocal18;
        void* pLocal19 = from_c_str((Object_140384160*)pLocal17, (void*)((long long)c_str(&pArg1->n558) + nLocal11));
        sub_00000001403C2E50((Object_1403C2E50*)pLocal12, nLocal11, sub_0000000140F4D910(pLocal19, pLocal16));
    }
    ((Interface_141607D50*)pArg1)->vf26();
    sub_0000000140446210(&tLocal1);
}
