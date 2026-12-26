// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1457B2E80;
struct Object_1457B7240_1;
struct Object_1457B7460_3;
struct Object_1457B7660;
struct Object_1457BCB90;
struct Object_1457BE3E0;
struct Object_1457BF440;
struct Object_1457FE390;
struct Object_1457FE470;
struct Object_1457B5AB0;
struct Object_1457B5AB0_1;
struct Object_1457B5AB0_2;
struct Object_1457B5AB0_3;
struct Object_1457B5AB0_4;
struct Object_1457B5AB0_5;
struct Object_1457B5AB0_6;
struct Object_1457B5AB0_7;
struct Object_1457B5AB0_8;
struct Object_1457B5AB0_9;
struct Object_1457B5AB0_10;
struct Object_1457B5AB0_11;
struct Object_1457B5AB0_12;
struct Object_1457BCB90
{
    Object_1457BCB90(void*);   // 0x00000001457BCB90
    Object_1457BCB90(const Object_1457BCB90&);
    void* _unk0x00[5];
};
struct Value_1457B9040
{
    Value_1457B9040(void*, void*);   // 0x00000001457B9040
    // iblis: differs a constructor
    ~Value_1457B9040();   // 0x0000000145157C60
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_1457B5AB0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned int nC0;                   // 0xC0
    char _unk0xC4[0x104];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x4F];
    unsigned char n218;                 // 0x218
};
struct Object_1457B5AB0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7F];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x8];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0x20];
    unsigned char nF0;                  // 0xF0
};
struct Object_1457B5AB0_2
{
    void* _unk0x00[5];
};
struct Object_1457B5AB0_3
{
    void* _unk0x00[5];
};
struct Object_1457B5AB0_4
{
    void* _unk0x00[2];
};
struct Object_1457B5AB0_5
{
    void* _unk0x00[5];
};
struct Object_1457B5AB0_6
{
    long long _unk0x00[5];
};
struct Object_1457B5AB0_7
{
    void* p00;                          // 0x00
};
struct Object_1457B5AB0_8
{
    void* _unk0x00[3];
};
struct Object_1457B5AB0_9
{
    long long _unk0x00[6];
};
struct Object_1457B5AB0_10
{
    long long _unk0x00[16];
};
struct Object_1457B5AB0_11
{
    void* _unk0x00[2];
};
struct Object_1457B5AB0_12
{
    void* p00;                          // 0x00
};
struct Interface_1457B5AB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*);
};
struct Interface_1457B5AB0_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1457B5AB0_2
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1457B5AB0_3
{
    virtual void vf0();
    virtual bool vf1(void*, const Value_1457B9040&);
};
struct Interface_1457B5AB0_4
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1457B5AB0_5
{
    virtual void vf0();
    virtual void vf1(void*);
};

struct Temp_1457BE040
{
    ~Temp_1457BE040();   // 0x00000001457BE040
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_00000001494A03FA[];   // 0x00000001494A03FA
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_0000000140396220(void*);   // 0x0000000140396220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457A4BF0(void*, void*);   // 0x00000001457A4BF0
void* sub_00000001457A75D0(void*);   // 0x00000001457A75D0
void* sub_00000001457AB930(void*);   // 0x00000001457AB930
void* sub_00000001457ABA30(void*, void*);   // 0x00000001457ABA30
void sub_00000001457ABAF0(void*, void*);   // 0x00000001457ABAF0
void* sub_00000001457B1D70(void*, void*);   // 0x00000001457B1D70
void sub_00000001457B2160(void*);   // 0x00000001457B2160
void* sub_00000001457B2470(void*);   // 0x00000001457B2470
void* sub_00000001457B2BE0(void*);   // 0x00000001457B2BE0
void sub_00000001457B2E80(Object_1457B2E80*, void*);   // 0x00000001457B2E80
void* sub_00000001457B4010(void*);   // 0x00000001457B4010
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457B7240(Object_1457B7240_1*, void*, void*);   // 0x00000001457B7240
void* sub_00000001457B7460(Object_1457B7460_3*, void*, void*);   // 0x00000001457B7460
void* sub_00000001457B7660(Object_1457B7660*, void*);   // 0x00000001457B7660
void sub_00000001457B8F50(void*, Object_1457BCB90);   // 0x00000001457B8F50
// iblis: differs an object is passed by value
void* sub_00000001457BA0E0(void*, void*);   // 0x00000001457BA0E0
void sub_00000001457BB670(void*, void*, void*, void*, void*);   // 0x00000001457BB670
void sub_00000001457BC010(void*, void*, void*);   // 0x00000001457BC010
void sub_00000001457BDE20(void*);   // 0x00000001457BDE20
void sub_00000001457BE3E0(Object_1457BE3E0*);   // 0x00000001457BE3E0
void* sub_00000001457BE820(void*);   // 0x00000001457BE820
void sub_00000001457BED68();   // 0x00000001457BED68
void* sub_00000001457BF3C0(void*);   // 0x00000001457BF3C0
void sub_00000001457BF440(Object_1457BF440*, void*);   // 0x00000001457BF440
void sub_00000001457BF460(void*, void*);   // 0x00000001457BF460
void* sub_00000001457FE390(Object_1457FE390*);   // 0x00000001457FE390
unsigned char sub_00000001457FE470(Object_1457FE470*, void*);   // 0x00000001457FE470
void sub_000000014580ACD0(void*, int, void*, void*, void*);   // 0x000000014580ACD0

// 0x00000001457B5AB0
int sub_00000001457B5AB0(Object_1457B5AB0_1* pArg1, void* pArg2)
{
    if (!((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->nB8 || sub_00000001457B4730(pArg2) < (void*)(unsigned long long)((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->nC0)
    {
        return ((Interface_1457B5AB0*)pArg1)->vf4(pArg2);
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 302, "ProcessMultiMessages: %zu", sub_00000001457B4730(pArg2));
    }
    void* pLocal4 = sub_0000000145786680(&((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->n218);
    void* pLocal6;
    void* pLocal5 = ((Interface_1457B5AB0_1*)pLocal4)->vf1(&pLocal6);
    Object_1457B5AB0_3 tLocal9;
    Object_1457B5AB0_2 tLocal8;
    void* pLocal7 = sub_00000001457B7460((Object_1457B7460_3*)pArg1, &tLocal8, sub_00000001457B7240((Object_1457B7240_1*)pArg1, &tLocal9, pArg2));
    Object_1457B5AB0_4 tLocal10;
    sub_00000001457BC010(&tLocal10, pLocal7, pLocal5);
    ((Temp_1457BE040*)(&tLocal8))->Temp_1457BE040::~Temp_1457BE040();
    ((Temp_1457BE040*)(&tLocal9))->Temp_1457BE040::~Temp_1457BE040();
    if (!sub_00000001457B2BE0(sub_00000001457B2470(&tLocal10)))
    {
        int nLocal1 = 0;
        sub_0000000145785ED0(&tLocal10);
        return nLocal1;
    }
    void* pLocal11 = pArg1->pB8;
    void* pLocal12 = (void*)sub_00000001457BED68;
    Object_1457B5AB0_5 tLocal13;
    sub_00000001457BB670(&tLocal13, &pLocal12, &pLocal11, g_00000001494A03FA, &tLocal10);
    void* pLocal14 = sub_00000001457B2470(&tLocal10);
    Object_1457B5AB0_6 tLocal15;
    sub_00000001457B8F50(&tLocal15, Object_1457BCB90(&tLocal13));
    sub_00000001457B2E80((Object_1457B2E80*)pLocal14, &tLocal15);
    sub_00000001457B2160(&tLocal15);
    void* pLocal16 = sub_00000001457B2470(&tLocal10);
    void* pLocal17 = sub_0000000145786680(&((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->n218);
    void* pLocal19;
    void* pLocal18 = ((Object_1457B5AB0_7*)((Interface_1457B5AB0_2*)pLocal17)->vf1(&pLocal19))->p00;
    sub_00000001457BF460(pLocal16, pLocal18);
    void* pLocal20 = sub_00000001457B2470(&tLocal10);
    void* pLocal22;
    void* pLocal21 = sub_0000000140347B40(sub_0000000140381240(&pLocal22, &((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->n1C8));
    sub_00000001457BF440((Object_1457BF440*)pLocal20, pLocal21);
    Object_1457B5AB0_8 tLocal24;
    void* pLocal23 = sub_00000001457BA0E0(&tLocal24, sub_00000001457B4010(sub_00000001457B2470(&tLocal10)));
    void* pLocal25 = sub_00000001457A75D0(pArg1->pA8);
    void* pLocal26 = &pArg1->n28;
    Object_1457B5AB0_9 tLocal28;
    void* pLocal27 = sub_00000001457A4BF0(pLocal26, &tLocal28);
    Object_1457B5AB0_10 tLocal29;
    sub_000000014580ACD0(&tLocal29, 0, pLocal27, pLocal25, pLocal23);
    FreeBuffer(*(Buffer*)(&tLocal28));
    ((SharedPtr_141472710*)(&tLocal24))->SharedPtr_141472710::~SharedPtr_141472710();
    void* pLocal30 = pArg1->p10;
    Object_1457B5AB0_11 tLocal32;
    void* pLocal31 = &tLocal32;
    void* pLocal33 = sub_00000001457B1D70(pLocal31, &tLocal10);
    sub_00000001457FE470((Object_1457FE470*)pLocal30, pLocal33);
    void* pLocal34 = sub_00000001457BE820(&pArg1->nF0);
    unsigned char nLocal35 = (unsigned char)((Interface_1457B5AB0_3*)pLocal34)->vf1(&tLocal29, { sub_00000001457BF3C0(sub_00000001457B2470(&tLocal10)), 0 });
    sub_00000001457AB930(pArg1->pC8);
    void* pLocal36 = pArg1->pC8;
    void* pLocal37 = sub_00000001457B2BE0(sub_00000001457B2470(&tLocal10));
    sub_00000001457ABAF0(pLocal36, pLocal37);
    void* pLocal38 = pArg1->pC8;
    void* pLocal39 = sub_00000001457FE390((Object_1457FE390*)pArg1->p10);
    sub_00000001457ABA30(pLocal38, pLocal39);
    if (!nLocal35)
    {
        void* pLocal40 = sub_0000000145786680(&((Object_1457B5AB0*)sub_0000000145786640(&pArg1->n18))->n218);
        void* pLocal42;
        void* pLocal41 = bcFromNanoseconds(((Object_1457B5AB0_12*)((Interface_1457B5AB0_4*)pLocal40)->vf1(&pLocal42))->p00);
        ((Interface_1457B5AB0_5*)pArg1->pC0)->vf1(sub_0000000140396220(pLocal41));
        sub_00000001457B7660((Object_1457B7660*)pArg1, &tLocal10);
        int nLocal2 = -1;
        sub_00000001457BE3E0((Object_1457BE3E0*)(&tLocal29));
        sub_00000001457BDE20(&tLocal13);
        sub_0000000145785ED0(&tLocal10);
        return nLocal2;
    }
    int nLocal3 = (int)(long long)sub_00000001457B2BE0(sub_00000001457B2470(&tLocal10));
    sub_00000001457BE3E0((Object_1457BE3E0*)(&tLocal29));
    sub_00000001457BDE20(&tLocal13);
    sub_0000000145785ED0(&tLocal10);
    return nLocal3;
}
