// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F4630;
struct Object_141603B20;
struct Object_14160E0C0;
struct Object_14160E700;
struct Object_14160E700_1;
struct Object_14160FCB0_1;
struct Object_14160FDF0;
struct Object_1416069D0;
struct Object_1416069D0_1;
struct Object_1416069D0_2;
struct Object_1416069D0_3;
struct Object_1416069D0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
    char _unk0x588[0x120];
    unsigned int n6A8;                  // 0x6A8
    char _unk0x6AC[0xD9C];
    unsigned int n1448;                 // 0x1448
    unsigned char n144C;                // 0x144C
};
struct Object_1416069D0_1
{
    void* _unk0x00[2];
};
struct Object_1416069D0_2
{
    int n00;                            // 0x00
};
struct Object_1416069D0_3
{
    long long _unk0x00[7];
};
struct Interface_1416069D0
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
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void* sub_000000014160E0C0(Object_14160E0C0*);   // 0x000000014160E0C0
void* sub_000000014160E700(Object_14160E700*, Object_14160E700_1*);   // 0x000000014160E700
int sub_000000014160FCB0(Object_14160FCB0_1*);   // 0x000000014160FCB0
int sub_000000014160FDF0(Object_14160FDF0*);   // 0x000000014160FDF0

// 0x00000001416069D0
void sub_00000001416069D0(Object_1416069D0* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->n6A8;
    Object_1416069D0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = &pArg1->n558;
    void* pLocal5 = ((sub_00000001403C03E0_Pair*)pLocal4)->Make(pLocal2);
    pArg1->p580 = sub_0000000140F4DA90(pLocal5, nLocal1);
    unsigned int nLocal6 = sub_000000014160FCB0((Object_14160FCB0_1*)pArg1) + sub_000000014160FDF0((Object_14160FDF0*)(&pArg1->n6A8));
    if (sub_00000001408F4C40(&pArg1->n144C))
    {
        unsigned int nLocal7 = pArg1->n1448 + ((Object_1416069D0_2*)sub_00000001408F4C80(&pArg1->n144C))->n00;
        if (pArg1->n1448 >= (unsigned int)sub_000000014160FCB0((Object_14160FCB0_1*)pArg1) && nLocal7 <= nLocal6)
        {
            Object_1416069D0_3 tLocal8 = {};
            sub_000000014160E700((Object_14160E700*)(&pArg1->n1448), (Object_14160E700_1*)sub_000000014160E0C0((Object_14160E0C0*)(&tLocal8)));
            sub_00000001408F4630((Object_1408F4630*)(&tLocal8));
        }
    }
    void* pLocal9 = &pArg1->n558;
    void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_000000014160FDF0((Object_14160FDF0*)(&pArg1->n6A8));
    void* pLocal11 = (void*)(unsigned long long)pArg1->n6A8;
    sub_00000001403C2E50(pLocal9, pLocal11, pLocal10);
    sub_0000000141603B20((Object_141603B20*)pArg1);
    ((Interface_1416069D0*)pArg1)->vf26();
}
