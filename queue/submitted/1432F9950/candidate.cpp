// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143350D10_2;
struct Object_1432F9950;
struct Object_1432F9950_1;
struct Object_1432F9950_2;
struct Object_1432F9950_3;
struct Object_1432F9950_4;
struct Object_1432F9950_5;
struct Object_1432F9950_6;
struct Object_1432F9950_7;
struct Object_1432F9950_6;
struct Object_1432F9950_9;
struct Object_1432F9950_10;
struct Object_1432F9950_11;
struct Object_1432F9950_12;
struct Object_1432F9950_13;
struct Object_1432F9950
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    void* p80;                          // 0x80
    char _unk0x88[0x451];
    unsigned char n4D9;                 // 0x4D9
    char _unk0x4DA[0x6];
    long long n4E0;                     // 0x4E0
    char _unk0x4E8[0x30];
    int n518;                           // 0x518
    char _unk0x51C[0x4];
    void* p520;                         // 0x520
    unsigned char n528;                 // 0x528
    char _unk0x529[0x1F];
    unsigned char n548;                 // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                 // 0x550
};
struct Object_1432F9950_1
{
    void* p00;                          // 0x00
};
struct Object_1432F9950_2
{
    void* _unk0x00[2];
};
struct Object_1432F9950_3
{
    void* _unk0x00[2];
};
struct Object_1432F9950_4
{
    void* p00;                          // 0x00
};
struct Object_1432F9950_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1432F9950_6
{
    void* _unk0x00[2];
};
struct Object_1432F9950_7
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_1432F9950_9
{
    void* _unk0x00[2];
};
struct Object_1432F9950_10
{
    void* _unk0x00[2];
};
struct Object_1432F9950_11
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1432F9950_12
{
    Object_1432F9950_11* p00;           // 0x00
};
struct Object_1432F9950_13
{
    long long _unk0x00[1];
};
struct Interface_1432F9950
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
    virtual void vf27();
    virtual void vf28();
    virtual int vf29(void*, void*, int, int);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
namespace pm_dx11 { namespace Device {
void FinalizeFence(void*, void*);   // 0x00000001432F6CA0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_0000000143320F30(void*, void*);   // 0x0000000143320F30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143322D60(void*);   // 0x0000000143322D60
bool sub_00000001433237C0(void*, void*);   // 0x00000001433237C0
void* sub_0000000143323C30(void*);   // 0x0000000143323C30
void sub_0000000143323E20(void*);   // 0x0000000143323E20
void* sub_000000014334FFF0(void*, void*);   // 0x000000014334FFF0
void sub_00000001433500D0(void*);   // 0x00000001433500D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143350920(void*, void*);   // 0x0000000143350920
void* sub_0000000143350D10(void*, void*, Object_143350D10_2*);   // 0x0000000143350D10
void* sub_0000000143352DA0(void*);   // 0x0000000143352DA0
void sub_00000001437968A0(void*);   // 0x00000001437968A0

// 0x00000001432F9950
void* sub_00000001432F9950(Object_1432F9950* pArg1, Object_1432F9950_1* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    bool nLocal1 = pArg1->n518 || pArg1->n4D9;
    if (nLocal1)
    {
        nArg4 = 1;
    }
    void* pLocal2 = sub_00000001403EE5A0();
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_000000014068D970(pLocal3, pArg1->p520);
    void* pLocal5 = pLocal4;
    if (!nArg4 && sub_0000000140388CB0((long long)pLocal5, pArg1->n4E0))
    {
        pArg2->p00 = pLocal5;
        return pArg2;
    }
    void* pLocal6;
    sub_0000000143320F30(&pLocal6, nArg3 ? 0 : &pArg1->n30);
    Object_1432F9950_7 tLocal13;
    if (!pArg1->n4D9)
    {
        Object_1432F9950_2 tLocal7;
        sub_000000014334FFF0(&pArg1->n528, &tLocal7);
        Object_1432F9950_3 tLocal8;
        while (sub_00000001433237C0(&tLocal7, sub_0000000143350920(&pArg1->n528, &tLocal8)))
        {
            Object_1432F9950_5* pLocal9 = (Object_1432F9950_5*)((Object_1432F9950_4*)sub_0000000143323C30(&tLocal7))->p00;
            int nLocal10 = 0;
            int nLocal11 = ((Interface_1432F9950*)pArg1->p80)->vf29(pLocal9->p10, &nLocal10, 4, nLocal1 ? 0 : 1);
            if (nLocal11 == 1)
            {
                break;
            }
            else
            {
                pm_dx11::Device::FinalizeFence(pArg1, pLocal9);
                void* pLocal12;
                sub_0000000140A26B90(&pLocal12, &pArg1->n548);
                pLocal9->n18 = nLocal11 >= 0 ? 2 : 3;
                ((sub_00000001433997B0_Guard*)(&pLocal12))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                sub_00000001437968A0(&pArg1->n550);
                *(Object_1432F9950_6*)(&tLocal13.n10) = *(Object_1432F9950_6*)(&tLocal7);
                Object_1432F9950_6 tLocal14;
                tLocal14 = *(Object_1432F9950_6*)(&tLocal13.n10);
                Object_1432F9950_9 tLocal15;
                *(Object_1432F9950_6*)(&tLocal7) = *(Object_1432F9950_6*)sub_0000000143350D10(&pArg1->n528, &tLocal15, (Object_143350D10_2*)(&tLocal14));
            }
        }
    }
    else
    {
        if (sub_0000000143352DA0(&pArg1->n528))
        {
            void* pLocal16;
            sub_0000000140A26B90(&pLocal16, &pArg1->n548);
            void* pLocal17 = &pArg1->n528;
            sub_000000014334FFF0(pLocal17, &tLocal13);
            Object_1432F9950_10 tLocal18;
            sub_0000000143350920(pLocal17, &tLocal18);
            for (; sub_00000001433237C0(&tLocal13, &tLocal18); sub_0000000143323E20(&tLocal13))
            {
                Object_1432F9950_12* pLocal19 = (Object_1432F9950_12*)sub_0000000143323C30(&tLocal13);
                pLocal19->p00->n18 = 3;
            }
            sub_00000001437968A0(&pArg1->n550);
            ((sub_00000001433997B0_Guard*)(&pLocal16))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        }
        sub_00000001433500D0(&pArg1->n528);
    }
    void* pLocal20 = sub_00000001403EE5A0();
    pArg1->p520 = pLocal20;
    *(Object_1432F9950_13*)&pArg2->p00 = *(Object_1432F9950_13*)&pArg1->n4E0;
    sub_0000000143322D60(&pLocal6);
    return pArg2;
}
