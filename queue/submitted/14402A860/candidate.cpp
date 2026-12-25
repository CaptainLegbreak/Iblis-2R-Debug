// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415DAAE0;
struct Object_1419D0A00;
struct Object_14402B770;
struct Object_14402A860;
struct Object_14402A860_1;
struct Object_14402A860_2;
struct Object_14402A860_3;
struct Object_14402A860_4;
struct Object_14402A860_5;
struct Object_14402A860_6;
struct Object_14402A860_7;
struct Object_14402A860_8;
struct Object_14402A860
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};
struct Object_14402A860_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14402A860_2
{
    void* _unk0x00[3];
};
struct Object_14402A860_3
{
    long long _unk0x00[5];
};
struct Object_14402A860_4
{
    void* _unk0x00[6];
};
struct Object_14402A860_5
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[5];
};
struct Object_14402A860_6
{
};
struct Object_14402A860_7
{
    long long _unk0x00[3];
};
struct Object_14402A860_8
{
    long long _unk0x00[11];
};
struct Interface_14402A860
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
    virtual void vf24(int);
};

void* c_str(void*);   // 0x000000014033DC20
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000140F52440();   // 0x0000000140F52440
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
int sub_000000014199C060();   // 0x000000014199C060
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143CF6F40(void*);   // 0x0000000143CF6F40
void sub_000000014402AE80(void*, void*);   // 0x000000014402AE80
void sub_000000014402AFB0(void*, void*);   // 0x000000014402AFB0
void* sub_000000014402B4C0(void*, void*, void*);   // 0x000000014402B4C0
void* sub_000000014402B600(void*, void*, void*, void*, void*, void*);   // 0x000000014402B600
void* sub_000000014402B770(Object_14402B770*, void*, void*);   // 0x000000014402B770
void sub_000000014402B9E0(void*);   // 0x000000014402B9E0

struct Both_14402A860 : Object_14402A860_7, Object_14402A860_8 {};
// 0x000000014402A860
void sub_000000014402A860(Object_14402A860* pArg1)
{
    ((Interface_14402A860*)pArg1->p2A0)->vf24(0);
    sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2A8);
    Object_14402A860_6 tLocal9 = {};
    Object_14402A860_1* pLocal1 = (Object_14402A860_1*)sub_0000000140F53D60();
    Object_14402A860_5 tLocal8;
    if (pLocal1->n00 == 1)
    {
        void* pLocal2 = sub_00000001419CF9F0();
        unsigned int nLocal3 = sub_000000014199C060();
        void* pLocal4 = c_str(sub_00000001408F4AF0(pArg1->p2A0));
        unsigned int nLocal5 = nLocal3;
        Object_14402A860_2 tLocal6;
        sub_00000001419D0A00((Object_1419D0A00*)pLocal2, &tLocal6, nLocal5, pLocal4);
        Object_14402A860_4 tLocal7;
        *(Object_14402A860_3*)(&tLocal8.n10) = *(Object_14402A860_3*)sub_000000014402B600(&tLocal7, pLocal2, &nLocal3, &pLocal1, pArg1, &tLocal6);
        sub_000000014402AFB0(&tLocal6, &tLocal8.n10);
        sub_0000000140F52440();
        sub_000000014402B9E0(&tLocal9);
        sub_000000014041C7D0(&tLocal6);
        return;
    }
    if (!pLocal1->n00)
    {
        void* pLocal10 = c_str(sub_00000001408F4AF0(pArg1->p2A0));
        void* pLocal11 = pLocal1->p08;
        Both_14402A860 tLocal12;
        sub_000000014402B770((Object_14402B770*)(&(Object_14402A860_7&)tLocal12), pLocal11, pLocal10);
        sub_000000014402AE80(&(Object_14402A860_8&)tLocal12, sub_000000014402B4C0(&tLocal8, &tLocal9, pArg1));
        sub_0000000143C5C7F0(&(Object_14402A860_7&)tLocal12);
        sub_0000000143CF6F40(&(Object_14402A860_7&)tLocal12);
    }
}
