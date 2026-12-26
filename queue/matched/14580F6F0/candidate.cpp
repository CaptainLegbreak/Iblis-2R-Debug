// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580FD80_1;
struct Object_14580FD80_2;
struct Object_14580FE00;
struct Object_14580FE00_2;
struct Object_1458101E0;
struct Object_1458101E0_1;
struct Object_145811850;
struct Object_145811850_1;
struct Object_14580F6F0;
struct Object_14580F6F0_1;
struct Object_14580F6F0_2;
struct Object_14580F6F0_3;
struct Object_14580F6F0_4;
struct Object_14580F6F0_5;
struct Object_14580F6F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                  // 0xC8
};
struct Object_14580F6F0_1
{
    void* p00;                          // 0x00
};
struct Object_14580F6F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14580F6F0_3
{
    void* _unk0x00[2];
};
struct Object_14580F6F0_4
{
    void* _unk0x00[2];
};
struct Object_14580F6F0_5
{
    void* _unk0x00[3];
};
struct alignas(8) TempP { void* p; };
struct Interface_14580F6F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Interface_14580F6F0_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_14580F6F0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*);
};
struct Interface_14580F6F0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, double, double, TempP);
};
struct Interface_14580F6F0_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, double);
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000145786680(void*);   // 0x0000000145786680
bool sub_00000001457DD380(void*, void*);   // 0x00000001457DD380
void* sub_000000014580FD80(Object_14580FD80_1*, Object_14580FD80_2*);   // 0x000000014580FD80
void* sub_000000014580FE00(Object_14580FE00*, Object_14580FE00_2*);   // 0x000000014580FE00
// iblis: differs the result is used here
void* sub_000000014580FF10(void*, void*, void*);   // 0x000000014580FF10
void* sub_00000001458101E0(Object_1458101E0*, Object_1458101E0_1*);   // 0x00000001458101E0
void* sub_00000001458102A0(void*, void*);   // 0x00000001458102A0
void* sub_0000000145810390(void*);   // 0x0000000145810390
void* sub_00000001458103B0(void*);   // 0x00000001458103B0
void* sub_0000000145811530(void*, void*);   // 0x0000000145811530
void sub_0000000145811660(void*, void*, void*);   // 0x0000000145811660
void sub_0000000145811850(Object_145811850*, Object_145811850_1*);   // 0x0000000145811850

struct Value_14580F6F0
{
    void* p00;                          // 0x00
    double f08;                         // 0x08
};

// 0x000000014580F6F0
void sub_000000014580F6F0(Object_14580F6F0* pArg1, double fArg2)
{
    void* pLocal1 = ((Interface_14580F6F0*)pArg1)->vf2();
    void* pLocal2 = sub_0000000145786680(&pArg1->nC8);
    void* pLocal4;
    void* pLocal3 = bcFromNanoseconds(((Object_14580F6F0_1*)((Interface_14580F6F0_1*)pLocal2)->vf1(&pLocal4))->p00);
    void* pLocal5 = sub_0000000140396220(pLocal3);
    void* pLocal6 = (void*)((long long)sub_000000014580FE00((Object_14580FE00*)(&pLocal5), (Object_14580FE00_2*)(&pLocal1)) / 1000);
    if (!pLocal6)
    {
        pLocal6 = ((Interface_14580F6F0*)pArg1)->vf2();
    }
    void* pLocal7 = &pArg1->n08;
    void* pLocal8;
    sub_0000000145811660(pLocal7, &pLocal8, &pLocal6);
    void* pLocal9 = &pArg1->n08;
    void* pLocal10;
    if (sub_00000001457DD380(&pLocal8, sub_0000000145811530(pLocal9, &pLocal10)))
    {
        void* pLocal11 = &((Object_14580F6F0_2*)sub_00000001458103B0(&pLocal8))->n08;
        double fA;
        double fLocal13;
        Object_14580F6F0_3 tLocal12;
        void* pLocal14;
        sub_000000014580FD80((Object_14580FD80_1*)sub_000000014580FF10(&tLocal12, &fLocal13, &pLocal14), (Object_14580FD80_2*)pLocal11);
        void* pLocal15 = sub_0000000145810390(&pArg1->n30);
        Object_14580F6F0_4 tLocal16;
        ((Interface_14580F6F0_3*)pLocal15)->vf2(&tLocal16, fArg2, fA = fLocal13, TempP{ pLocal14 });
        void* pLocal17 = &((Object_14580F6F0_2*)sub_00000001458103B0(&pLocal8))->n08;
        sub_0000000145811850((Object_145811850*)pLocal17, (Object_145811850_1*)(&tLocal16));
        return;
    }
    void* pLocal18 = sub_0000000145810390(&pArg1->n30);
    Object_14580F6F0_5 tLocal20;
    void* pLocal19 = ((Interface_14580F6F0_4*)pLocal18)->vf3(&tLocal20, fArg2);
    void* pLocal21 = &pArg1->n08;
    sub_00000001458101E0((Object_1458101E0*)sub_00000001458102A0(pLocal21, &pLocal6), (Object_1458101E0_1*)pLocal19);
}
