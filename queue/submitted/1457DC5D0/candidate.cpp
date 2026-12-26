// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145798970;
struct Object_1457DD2B0;
struct Object_1457DC5D0;
struct Object_1457DC5D0_1;
struct Object_1457DC5D0_2;
struct Object_1457DC5D0_3;
struct Object_1457DC5D0_4;
struct Object_1457DC5D0_5;
struct Object_1457DC5D0_6;
struct Object_1457DC5D0_7;
struct Object_1457DC5D0_8;
struct Object_1457DC5D0_9;
struct Object_1457DC5D0_10;
struct Object_1457DD2B0
{
    Object_1457DD2B0(void*);   // 0x00000001457DD2B0
    Object_1457DD2B0(const Object_1457DD2B0&);
    void* _unk0x00[1];
};
struct Object_1457DC5D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    Object_1457DC5D0_9* p28;            // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_1457DC5D0_1
{
    void* p00;                          // 0x00
};
struct Object_1457DC5D0_2
{
    void* p00;                          // 0x00
};
struct Object_1457DC5D0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1457DC5D0_4
{
    double f00;                         // 0x00
};
struct Object_1457DC5D0_5
{
    void* p00;                          // 0x00
};
struct Object_1457DC5D0_6
{
    long long _unk0x00[5];
};
struct Object_1457DC5D0_7
{
    void* _unk0x00[2];
};
struct Object_1457DC5D0_8
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1457DC5D0_9
{
    Object_1457DC5D0_8* p00;            // 0x00
};
struct Object_1457DC5D0_10
{
    void* p00;                          // 0x00
};
struct Interface_1457DC5D0
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1457DC5D0_1
{
    virtual void vf0();
    virtual void vf1(Object_1457DD2B0);
    virtual void vf2(void*);
};
struct Interface_1457DC5D0_2
{
    virtual void vf0();
    virtual void* vf1(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void sub_0000000145157840(void*);   // 0x0000000145157840
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_0000000145795860(void*);   // 0x0000000145795860
void* sub_0000000145797DA0(void*, void*);   // 0x0000000145797DA0
int sub_0000000145797DE0(void*);   // 0x0000000145797DE0
void* sub_0000000145798970(Object_145798970*, void*);   // 0x0000000145798970
void* sub_00000001457DCBB0(void*, void*, void*, void*, double, int, void*);   // 0x00000001457DCBB0
void* sub_00000001457DD050(const unsigned long long&, const int&);   // 0x00000001457DD050
// iblis: differs references
void* sub_00000001457DD190(void*);   // 0x00000001457DD190
void* sub_00000001457DD230(void*);   // 0x00000001457DD230
void sub_00000001457DD320(void*);   // 0x00000001457DD320
bool sub_00000001457DD380(void*, void*);   // 0x00000001457DD380
void* sub_00000001457DD3D0(void*);   // 0x00000001457DD3D0
void* sub_00000001457DD400(void*);   // 0x00000001457DD400
void sub_00000001457DD460(void*);   // 0x00000001457DD460
void sub_00000001457DD600(void*, void*);   // 0x00000001457DD600
void sub_00000001457DD680(void*);   // 0x00000001457DD680
void* sub_00000001457DD6B0(void*, void*);   // 0x00000001457DD6B0
bool sub_00000001457DD720(void*);   // 0x00000001457DD720
unsigned long long sub_00000001457DD830(void*);   // 0x00000001457DD830
// iblis: differs a number
void* sub_00000001457DD850(void*, void*, void*);   // 0x00000001457DD850

// 0x00000001457DC5D0
void sub_00000001457DC5D0(Object_1457DC5D0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p28)
    {
        return;
    }
    void* pLocal2;
    if (sub_00000001404B6780(&pArg1->n18))
    {
        void* pLocal1 = (void*)((unsigned long long)((Object_1457DC5D0_1*)sub_00000001404B67A0(&pArg1->n18))->p00 / 1000);
        void* pLocal3;
        pLocal2 = sub_00000001457DD850(pArg3, &pLocal3, &pLocal1);
    }
    else
    {
        void* pLocal4;
        pLocal2 = sub_00000001457DD6B0(pArg3, &pLocal4);
    }
    Object_1457DC5D0_2* pLocal5 = (Object_1457DC5D0_2*)pLocal2;
    void* pLocal6 = pLocal5->p00;
    void* pLocal7 = &pLocal6;
    void* pLocal8;
    sub_00000001457DD600(pArg3, &pLocal8);
    for (; sub_00000001457DD380(&pLocal8, pLocal7); sub_00000001457DD460(&pLocal8))
    {
        void* pLocal9 = ((Object_1457DC5D0_3*)sub_00000001457DD3D0(&pLocal8))->p00;
        void* pLocal10 = &((Object_1457DC5D0_3*)sub_00000001457DD3D0(&pLocal8))->n08;
        double fLocal11 = ((Object_1457DC5D0_4*)sub_00000001457DD190(pLocal10))->f00;
        void* pLocal12;
        if (pLocal9)
        {
            pLocal12 = (void*)((long long)pLocal9 * 1000);
        }
        else
        {
            void* pLocal13;
            if (sub_00000001404B6780(&pArg1->n08))
            {
                pLocal13 = ((Object_1457DC5D0_1*)sub_00000001404B67A0(&pArg1->n08))->p00;
            }
            else
            {
                void* pLocal14 = sub_0000000145786680(&pArg1->n30);
                void* pLocal16;
                void* pLocal15 = bcFromNanoseconds(((Object_1457DC5D0_5*)((Interface_1457DC5D0*)pLocal14)->vf1(&pLocal16))->p00);
                pLocal13 = sub_0000000140396220(pLocal15);
            }
            pLocal12 = pLocal13;
        }
        void* pLocal17 = pLocal12;
        Object_1457DC5D0_6 tLocal18;
        sub_0000000145797DA0(pArg2, &tLocal18);
        void* pLocal19 = &tLocal18;
        Object_1457DC5D0_7 tLocal20;
        sub_0000000145798970((Object_145798970*)pArg2, &tLocal20);
        void* pLocal21 = &tLocal20;
        int nLocal22 = sub_0000000145797DE0(pArg2);
        void* pLocal23 = &pArg1->n30;
        void* pLocal24;
        sub_00000001457DCBB0(&pLocal24, pLocal19, sub_0000000145795860(pLocal21), pLocal17, fLocal11, nLocal22, pLocal23);
        if (sub_00000001404B6780(&pArg1->n08) && sub_00000001457DD720(sub_00000001457DD400(&pLocal24)))
        {
            if (sub_00000001457DD050(*(unsigned long long*)sub_00000001404B67A0(&pArg1->n08), 15) == sub_00000001457DD050(sub_00000001457DD830(sub_00000001457DD400(&pLocal24)), 15))
            {
                sub_00000001457DD680(sub_00000001457DD400(&pLocal24));
            }
        }
        ((Interface_1457DC5D0_1*)pArg1->p28)->vf1(Object_1457DD2B0(sub_00000001457DD230(&pLocal24)));
        sub_00000001457DD320(&pLocal24);
        sub_0000000145157840(&tLocal20);
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
    void* pLocal32;
    void* pLocal33;
    ((Interface_1457DC5D0_1*)pArg1->p28)->vf2(sub_00000001404B6780(&pArg1->n08) ? ((Object_1457DC5D0_1*)sub_00000001404B67A0(&pArg1->n08))->p00 : (pLocal32 = bcFromNanoseconds(((Object_1457DC5D0_10*)((Interface_1457DC5D0_2*)sub_0000000145786680(&pArg1->n30))->vf1(&pLocal33))->p00), sub_0000000140396220(pLocal32)));
}
