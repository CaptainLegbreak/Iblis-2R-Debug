// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_145284570;
struct Object_14527D500;
struct Object_14527D500_1;
struct Object_14527D500_2;
struct Object_14527D500_3;
struct Value_14527E910
{
    Value_14527E910(void*);   // 0x000000014527E910
    ~Value_14527E910();   // 0x00000001451ECF20
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14527D500
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_14527D500_2* p20;            // 0x20
    Object_14527D500_1* p28;            // 0x28
    char _unk0x30[0x30];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    void* p68;                          // 0x68
};
struct Object_14527D500_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14527D500_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14527D500_3
{
    void* p00;                          // 0x00
};
struct Interface_14527D500
{
    virtual bool vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*, const Value_14527E910&);
};
struct Interface_14527D500_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_00000001452804A0(void*, void*);   // 0x00000001452804A0
bool sub_0000000145284570(Object_145284570*);   // 0x0000000145284570

namespace LocalPlayersV1Impl { unsigned char Connect(Object_14527D500* pArg1); }
// 0x000000014527D500
unsigned char LocalPlayersV1Impl::Connect(Object_14527D500* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p10, (void*)"LocalPlayersV1Impl::Connect");
    if (pArg1->n60)
    {
        unsigned char nLocal2 = 1;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal2;
    }
    if (!((Interface_14527D500*)pArg1->p18)->vf0())
    {
        void* pLocal3 = &pArg1->p28;
        void* pLocal4;
        ((void (*)(void*, void*, void*))pArg1->p28->p08)(pLocal3, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal4, 5, 10)), (void*)"[INTERNAL] UPNP not supported");
        unsigned char nLocal5 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal5;
    }
    if (!sub_0000000145284570((Object_145284570*)pArg1->p20))
    {
        void* pLocal6 = &pArg1->p28;
        void* pLocal7;
        ((void (*)(void*, void*, void*))pArg1->p28->p08)(pLocal6, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal7, 5, 18)), (void*)"[INTERNAL] Local protocol not started");
        unsigned char nLocal8 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal8;
    }
    void* pLocal9;
    ((Interface_14527D500*)pArg1->p18)->vf5(pArg1->p68, pArg1->p20->p08, { ((Object_14527D500_3*)sub_00000001452804A0(&pLocal9, pArg1))->p00 });
    pArg1->n60 = 1;
    ((Interface_14527D500_1*)(&pArg1->p28))->vf2();
    unsigned char nLocal10 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal10;
}
